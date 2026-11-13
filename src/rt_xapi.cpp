/* rt_xapi.cpp: Microsoft's XAPI functions (the Xbox's Win32 layer) that game code calls,
 * written for the PC port.
 *
 * Part of replacing the Microsoft library layer (claude/avpe-sdk-replacement-status-2026-11-04.md).
 * Each one is written from the documented Win32 behaviour and the original's machine code (the
 * order of its kernel calls, which status it turns into which result, what it writes back), and
 * is checked against the original like any decompiled function. The kernel calls go through the
 * game's own import table, as the original's do, so the same kernel layer answers them.
 *
 * Calling conventions: stdcall (the callee pops 4 bytes per argument).
 */
#include <cstring>
#include "avpe/guest.h"
#include <cstdint>

using namespace avpe;

extern "C" __thread uint32_t g_fs_base;     /* the running guest thread's fs: (its KPCR / TIB) */
extern "C" recomp_func_t recomp_lookup_kernel(uint32_t xbox_va);
extern "C" void recomp_debug_service(uint32_t service, uint32_t arg_va);

namespace {
/* kernel import slots (the XBE's thunk table) */
enum : uint32_t {
    K_RtlNtStatusToDosError = 0x002050DC,
    K_NtClose               = 0x002050E8,
    K_NtSetInformationFile  = 0x002050EC,
    K_NtWriteFile           = 0x0020511C,
    K_NtQueryInformationFile = 0x00205120,
    K_NtWaitForSingleObject = 0x0020516C,
    K_NtReadFile            = 0x00205170,
    K_NtCreateFile          = 0x00205124,
    K_RtlInitAnsiString     = 0x002050F8,
    K_KeQuerySystemTime     = 0x002050C4,
    K_NtOpenFile            = 0x00205118,
    K_NtQueryVolumeInformationFile = 0x00205114,
    K_RtlTimeToTimeFields   = 0x002050C0,
    K_MmQueryStatistics     = 0x002051EC,
    K_NtQueryFullAttributesFile = 0x002051D8,
    K_PsTerminateSystemThread = 0x00205158,
    K_RtlEnterCriticalSection = 0x0020514C,
    K_RtlLeaveCriticalSection = 0x00205148,
    K_RtlRaiseException = 0x00205150,
    K_NtAllocateVirtualMemory = 0x00205198,
    K_NtFreeVirtualMemory = 0x00205194,
};

/* push ebp; mov ebp, esp; sub esp, n as the translated code leaves it: the caller's ebp in
 * its slot, and the frame published in g_ebp / g_seh_ebp (the lifted prologue does that and no
 * epilog undoes it, so callers that later read them see this frame). */
struct EbpFrame : GuestFrame {
    uint32_t ebp;
    explicit EbpFrame(uint32_t locals) : GuestFrame(4 + locals), ebp(saved - 4)
    {
        m32(ebp) = g_ebp;
        g_ebp = ebp; g_seh_ebp = ebp;
    }
};
/* a kernel export through the import slot, as the original's `call [slot]`: gcall resolves
 * only game and library code, the kernel thunks need the kernel lookup (as the translated
 * indirect call does); the verification hooks record it like any external call */
inline uint32_t kcall_at(uint32_t ra, uint32_t slot, uint32_t pops, std::initializer_list<uint32_t> args)
{
    const uint32_t va = m32(slot);
    uint32_t save_ebx = g_ebx, save_esi = g_esi, save_edi = g_edi;
    const uint32_t *a = args.begin();
    for (size_t i = args.size(); i-- > 0;) PUSH32(g_esp, a[i]);
    PUSH32(g_esp, ra);                                  /* the original's return address (or the marker) */
    avpe_verify_call(va, (uint32_t)args.size());
    recomp_func_t fn = recomp_lookup(va);
    if (!fn) fn = recomp_lookup_kernel(va);
    if (!avpe_verify_stub(va)) fn();
    avpe_verify_return(va);
    if (pops == 0) g_esp += 4 * (uint32_t)args.size();
    g_ebx = save_ebx; g_esi = save_esi; g_edi = save_edi;
    return g_eax;
}
inline uint32_t kcall(uint32_t slot, uint32_t pops, std::initializer_list<uint32_t> args)
{
    return kcall_at(0xDEC0DE00u, slot, pops, args);
}

const uint32_t STATUS_PENDING = 0x103, STATUS_END_OF_FILE = 0xC0000011;
const uint32_t STATUS_INVALID_PARAMETER = 0xC000000D, STATUS_OBJECT_NAME_COLLISION = 0xC0000035,
               STATUS_FILE_IS_A_DIRECTORY = 0xC00000BA;
const uint32_t OBJ_DOS_DEVICES = 0xFFFFFFFDu;   /* ObDosDevicesDirectory(): the \?? root */
const uint32_t FilePositionInformation = 0xE, FileNetworkOpenInformation = 0x22;

/* the thread's XAPI data block: the slot of XAPI's TLS index (0x285120) in the thread's TLS
 * array (fs:[4]); last error at +8 */
inline uint32_t thread_data() { return m32(m32(g_fs_base + 4) + m32(0x00285120) * 4); }
inline void set_last_error(uint32_t e) { m32(thread_data() + 8) = e; }
/* 0x1419D2: the NT status as a Win32 error, stored as the last error; returned */
inline uint32_t set_error_from_status(uint32_t st)
{
    uint32_t e = kcall(K_RtlNtStatusToDosError, 4, {st});
    set_last_error(e);
    return e;
}
inline bool failed(uint32_t st) { return (int32_t)st < 0; }
inline bool is_error(uint32_t st) { return (st & 0xC0000000u) == 0xC0000000u; }
inline bool is_warning(uint32_t st) { return (st & 0xC0000000u) == 0x80000000u; }
} // namespace

extern "C" {

/* 0x0014197C  GetLastError(): the calling thread's last error. */
void sub_0014197C(void)
{
    avpe_verify_enter(0x0014197C);
    g_ecx = m32(g_fs_base + 4);
    ret(m32(thread_data() + 8), 0);
    avpe_verify_exit(0x0014197C);
}

/* 0x001419A4  SetLastError(err). Leaves eax at the thread data block, as the original. */
void sub_001419A4(void)
{
    avpe_verify_enter(0x001419A4);
    uint32_t d = thread_data();
    m32(d + 8) = arg(0);
    g_ecx = arg(0);
    ret(d, 4);
    avpe_verify_exit(0x001419A4);
}

/* 0x001419D2  (XAPI internal) the last error from an NT status; returns the Win32 error
 * (also left in edx). */
void sub_001419D2(void)
{
    avpe_verify_enter(0x001419D2);
    uint32_t e = set_error_from_status(arg(0));
    g_edx = e;
    g_ecx = e;
    ret(e, 4);
    avpe_verify_exit(0x001419D2);
}

/* 0x00142CF2  CloseHandle(h): NtClose; FALSE and the last error on failure. */
void sub_00142CF2(void)
{
    avpe_verify_enter(0x00142CF2);
    uint32_t st = kcall_at(0x00142CFC, K_NtClose, 4, {arg(0)});
    uint32_t r = 1;
    if (failed(st)) { set_error_from_status(st); r = 0; }
    ret(r, 4);
    avpe_verify_exit(0x00142CF2);
}

/* 0x00143071  ReadFile(h, buf, n, pRead, pOverlapped).
 * Overlapped: the request runs at the OVERLAPPED's offset with its event; the status block
 * is the OVERLAPPED itself (Internal = STATUS_PENDING first); the APC context is the
 * OVERLAPPED unless the event's low bit is set. TRUE only when it completed at once.
 * Synchronous: waits on the handle when pending. End of file is TRUE with 0 bytes read;
 * a warning status still reports the bytes read but returns FALSE. */
void sub_00143071(void)
{
    avpe_verify_enter(0x00143071);
    uint32_t h = arg(0), buf = arg(1), n = arg(2), pRead = arg(3), ov = arg(4);
    uint32_t r;
    {
        GuestFrame f(0x14);                     /* push ebp; [ebp-0x10] offset (8), [ebp-8] status block (8) */
        const uint32_t offs = f.va(0), iosb = f.va(8);    /* before the pushes: va() is from the current esp */
        GuestPush saves{g_ebx, g_esi, g_edi};
        if (pRead) m32(pRead) = 0;
        if (ov) {
            m32(offs) = m32(ov + 8);
            m32(offs + 4) = m32(ov + 0xC);
            uint32_t ev = m32(ov + 0x10);
            m32(ov) = STATUS_PENDING;
            uint32_t ctx = (ev & 1) ? 0 : ov;
            uint32_t st = kcall_at(0x001430C6, K_NtReadFile, 32, {h, ev, 0, ctx, ov, buf, n, offs});
            if (!failed(st) && st != STATUS_PENDING) {
                if (pRead) m32(pRead) = m32(ov + 4);
                r = 1;
            } else {
                if (st == STATUS_END_OF_FILE && pRead) m32(pRead) = 0;
                set_error_from_status(st);
                r = 0;
            }
        } else {
            uint32_t st = kcall_at(0x0014310B, K_NtReadFile, 32, {h, 0, 0, 0, iosb, buf, n, 0});
            if (st == STATUS_PENDING) {
                st = kcall_at(0x0014311D, K_NtWaitForSingleObject, 12, {h, 0, 0});
                if (!failed(st)) st = m32(iosb);
            }
            if (!failed(st)) {
                m32(pRead) = m32(iosb + 4);
                r = 1;
            } else if (st == STATUS_END_OF_FILE) {
                m32(pRead) = 0;
                r = 1;
            } else {
                if (is_warning(st)) m32(pRead) = m32(iosb + 4);
                set_error_from_status(st);
                r = 0;
            }
        }
    }
    ret(r, 20);
    avpe_verify_exit(0x00143071);
}

/* 0x0014315E  (pending: not reached in the Marine 1 run; verify on a save) WriteFile(h, buf, n, pWritten, pOverlapped): as ReadFile, but a warning
 * status counts as success in the overlapped case, and there is no end-of-file case. */
void sub_0014315E(void)
{
    avpe_verify_enter(0x0014315E);
    uint32_t h = arg(0), buf = arg(1), n = arg(2), pWritten = arg(3), ov = arg(4);
    uint32_t r;
    {
        GuestFrame f(0x14);
        const uint32_t offs = f.va(0), iosb = f.va(8);    /* before the pushes: va() is from the current esp */
        GuestPush saves{g_ebx, g_esi, g_edi};
        if (pWritten) m32(pWritten) = 0;
        if (ov) {
            m32(offs) = m32(ov + 8);
            m32(offs + 4) = m32(ov + 0xC);
            uint32_t ev = m32(ov + 0x10);
            m32(ov) = STATUS_PENDING;
            uint32_t ctx = (ev & 1) ? 0 : ov;
            uint32_t st = kcall_at(0x001431B3, K_NtWriteFile, 32, {h, ev, 0, ctx, ov, buf, n, offs});
            if (!is_error(st) && st != STATUS_PENDING) {
                if (pWritten) m32(pWritten) = m32(ov + 4);
                r = 1;
            } else {
                set_error_from_status(st);
                r = 0;
            }
        } else {
            uint32_t st = kcall_at(0x001431EC, K_NtWriteFile, 32, {h, 0, 0, 0, iosb, buf, n, 0});
            if (st == STATUS_PENDING) {
                st = kcall_at(0x001431FE, K_NtWaitForSingleObject, 12, {h, 0, 0});
                if (!failed(st)) st = m32(iosb);
            }
            if (!failed(st)) {
                m32(pWritten) = m32(iosb + 4);
                r = 1;
            } else {
                if (is_warning(st)) m32(pWritten) = m32(iosb + 4);
                set_error_from_status(st);
                r = 0;
            }
        }
    }
    ret(r, 20);
    avpe_verify_exit(0x0014315E);
}

/* 0x001432B8  SetFilePointer(h, distance, pDistanceHigh, method): the new position's low
 * 32 bits (the high ones in *pDistanceHigh), or 0xFFFFFFFF with the last error set.
 * Method 0 is from the start, 2 from the end; any other value counts as from the current
 * position. A negative result fails with ERROR_NEGATIVE_SEEK (0x83); without
 * pDistanceHigh, a result past 2 GB fails with ERROR_INVALID_PARAMETER (0x57). A real
 * position whose low half is 0xFFFFFFFF clears the last error, so callers can tell. */
void sub_001432B8(void)
{
    avpe_verify_enter(0x001432B8);
    uint32_t h = arg(0), dist = arg(1), pHigh = arg(2), method = arg(3);
    uint32_t r;
    {
        GuestFrame f(0x4C);                     /* push ebp; [ebp-0x48] open info (0x38), [ebp-0x10] status block, [ebp-8] position */
        const uint32_t info = f.va(0), iosb = f.va(0x38), pos = f.va(0x40);
        GuestPush saves{g_ebx, g_esi, g_edi};
        uint64_t move = pHigh ? ((uint64_t)m32(pHigh) << 32 | dist) : (uint64_t)(int64_t)(int32_t)dist;
        uint64_t np;
        if (method == 0) {
            np = move;
        } else {
            uint32_t st;
            if (method == 2) {
                st = kcall_at(0x001432FA, K_NtQueryInformationFile, 20, {h, iosb, info, 0x38, FileNetworkOpenInformation});
                np = ((uint64_t)m32(info + 0x2C) << 32 | m32(info + 0x28)) + move;
            } else {
                st = kcall_at(0x00143320, K_NtQueryInformationFile, 20, {h, iosb, pos, 8, FilePositionInformation});
                np = ((uint64_t)m32(pos + 4) << 32 | m32(pos)) + move;
            }
            if (failed(st)) {
                set_error_from_status(st);
                r = 0xFFFFFFFFu;
                goto done;
            }
        }
        m32(pos) = (uint32_t)np;
        m32(pos + 4) = (uint32_t)(np >> 32);
        if ((int64_t)np < 0) {
            set_last_error(0x83);
            r = 0xFFFFFFFFu;
        } else if (!pHigh && (np >> 32) & 0x7FFFFFFF) {
            set_last_error(0x57);
            r = 0xFFFFFFFFu;
        } else {
            uint32_t st = kcall_at(0x0014337D, K_NtSetInformationFile, 20, {h, iosb, pos, 8, FilePositionInformation});
            if (failed(st)) {
                set_error_from_status(st);
                if (pHigh) m32(pHigh) = 0xFFFFFFFFu;
                r = 0xFFFFFFFFu;
            } else {
                if (pHigh) m32(pHigh) = m32(pos + 4);
                if (m32(pos) == 0xFFFFFFFFu) set_last_error(0);
                r = m32(pos);
            }
        }
    }
done:
    ret(r, 16);
    avpe_verify_exit(0x001432B8);
}

/* 0x0014351A  CreateFile(name, access, share, security, disposition, flags, template).
 * Win32 disposition to NT (CREATE_NEW 2, CREATE_ALWAYS overwrite-if 5, OPEN_EXISTING 1,
 * OPEN_ALWAYS open-if 3, TRUNCATE_EXISTING overwrite 4, which needs GENERIC_WRITE; anything
 * else fails with STATUS_INVALID_PARAMETER). The name is an ANSI string under \??, always case
 * insensitive (FILE_FLAG_POSIX_SEMANTICS is not honoured). Flags to NT create options:
 * WRITE_THROUGH 2, NO_BUFFERING 8, RANDOM_ACCESS 0x800, SEQUENTIAL_SCAN 4, BACKUP_SEMANTICS
 * 0x4000 (else NON_DIRECTORY 0x40), synchronous 0x20 unless OVERLAPPED, DELETE_ON_CLOSE 0x1000
 * (and DELETE access). Attributes are masked with 0x7FA7. Errors: a name collision is
 * ERROR_FILE_EXISTS (80); a directory is ERROR_PATH_NOT_FOUND (3) when the name ends in '\'
 * and ERROR_ACCESS_DENIED (5) otherwise. On success the last error is ERROR_ALREADY_EXISTS
 * (183) when CREATE_ALWAYS overwrote or OPEN_ALWAYS opened an existing file, else 0.
 * Like the original it reuses its argument slots: the name slot becomes the trailing-'\' flag,
 * the access slot the NT disposition. */
void sub_0014351A(void)
{
    avpe_verify_enter(0x0014351A);
    const uint32_t a0 = g_esp + 4;                         /* the argument slots ([ebp+8]...) */
    const uint32_t name = arg(0), share = arg(2), disp = arg(4), flags = arg(5);
    uint32_t access = arg(1);
    uint32_t r;
    {
        GuestFrame f(0x24);                                 /* push ebp; [ebp-0x20] object attributes, [ebp-0x14] status block, [ebp-0xC] name string, [ebp-4] handle */
        const uint32_t oa = f.va(0), iosb = f.va(0xC), str = f.va(0x14), hnd = f.va(0x1C);
        GuestPush saves{g_ebx, g_esi};
        uint32_t ntdisp = 0;
        bool bad = false;
        switch (disp) {
        case 1: ntdisp = 2; break;                          /* CREATE_NEW: FILE_CREATE */
        case 2: ntdisp = 5; break;                          /* CREATE_ALWAYS: FILE_OVERWRITE_IF */
        case 3: ntdisp = 1; break;                          /* OPEN_EXISTING: FILE_OPEN */
        case 4: ntdisp = 3; break;                          /* OPEN_ALWAYS: FILE_OPEN_IF */
        case 5:                                             /* TRUNCATE_EXISTING: FILE_OVERWRITE */
            m32(a0 + 4) = 4;
            bad = !(access & 0x40000000u);
            break;
        default: bad = true;
        }
        if (bad) {
            set_error_from_status(STATUS_INVALID_PARAMETER);
            r = 0xFFFFFFFFu;
        } else {
            if (disp != 5) m32(a0 + 4) = ntdisp;
            {
                GuestPush e{g_edi};
                kcall_at(0x00143585, K_RtlInitAnsiString, 8, {str, name});
            }
            const uint16_t len = m16(str);
            m32(a0) = (len > 1 && m8(name + len - 1) == '\\') ? 1 : 0;
            m32(oa + 4) = str;
            uint32_t opt = (flags >> 4) & 0x8000000u;
            opt = (opt | (flags & 0x20000000u)) >> 1;
            opt = (opt | (flags & 0x8000000u)) >> 8;
            opt = (opt | (flags & 0x10000000u)) >> 6;
            const uint32_t backup = flags & 0x2000000u;
            opt = (opt | backup) >> 11;
            opt |= ~(flags >> 25) & 0x20u;
            m32(oa) = OBJ_DOS_DEVICES;
            m32(oa + 8) = 0x40;                             /* OBJ_CASE_INSENSITIVE */
            if (flags & 0x4000000u) { opt |= 0x1000; access |= 0x10000; }
            if (!backup) opt |= 0x40;
            uint32_t st = kcall_at(0x00143642, K_NtCreateFile, 36, {hnd, access | 0x100080u, oa, iosb, 0, flags & 0x7FA7u,
                                                     share, m32(a0 + 4), opt});
            if (failed(st)) {
                set_error_from_status(st);
                if (st == STATUS_OBJECT_NAME_COLLISION) set_last_error(0x50);
                else if (st == STATUS_FILE_IS_A_DIRECTORY) set_last_error(m32(a0) ? 3 : 5);
                r = 0xFFFFFFFFu;
            } else {
                const uint32_t info = m32(iosb + 4);
                set_last_error((disp == 2 && info == 3) || (disp == 4 && info == 1) ? 0xB7 : 0);
                r = m32(hnd);
            }
        }
    }
    ret(r, 28);
    avpe_verify_exit(0x0014351A);
}

/* ---- save containers (XapiCreateSaveGame and its helpers) ---- */

/* 0x0014E60B  CreateDirectoryA(name, security): NtCreateFile FILE_CREATE of a directory
 * (options 0x4021: directory, synchronous, open for backup), then closed. The handle is
 * written over the name's argument slot, as the original does. TRUE, or FALSE and the last
 * error. */
void sub_0014E60B(void)
{
    avpe_verify_enter(0x0014E60B);
    const uint32_t a0 = g_esp + 4, name = arg(0);
    uint32_t r;
    {
        GuestFrame f(0x20);                                 /* push ebp; [ebp-0x1C] object attributes, [ebp-0x10] status block, [ebp-8] name string */
        const uint32_t oa = f.va(0), iosb = f.va(0xC), str = f.va(0x14);
        kcall_at(0x0014E61E, K_RtlInitAnsiString, 8, {str, name});
        m32(oa + 4) = str;
        m32(oa) = OBJ_DOS_DEVICES;
        m32(oa + 8) = 0x40;
        uint32_t st = kcall_at(0x0014E659, K_NtCreateFile, 36, {a0, 0x100001, oa, iosb, 0, 0x80, 3, 2, 0x4021});
        if (failed(st)) {
            set_error_from_status(st);
            r = 0;
        } else {
            kcall_at(0x0014E666, K_NtClose, 4, {m32(a0)});
            r = 1;
        }
    }
    ret(r, 8);
    avpe_verify_exit(0x0014E60B);
}

/* 0x0014E677  RemoveDirectoryA(name): NtOpenFile with DELETE (shared read/write/delete,
 * options 0x4021), then FileDispositionInformation (0xD) DeleteFile = TRUE and close; the
 * directory goes when the handle closes. The flag byte lives in the name's argument slot
 * (byte 3), as in the original. TRUE, or FALSE and the last error. */
void sub_0014E677(void)
{
    avpe_verify_enter(0x0014E677);
    const uint32_t a0 = g_esp + 4, name = arg(0);
    uint32_t r;
    {
        GuestFrame f(0x24);                                 /* push ebp; [ebp-0x20] object attributes, [ebp-0x14] status block, [ebp-0xC] name string, [ebp-4] handle */
        const uint32_t oa = f.va(0), iosb = f.va(0xC), str = f.va(0x14), hnd = f.va(0x1C);
        kcall_at(0x0014E68A, K_RtlInitAnsiString, 8, {str, name});
        m32(oa + 4) = str;
        m32(oa) = OBJ_DOS_DEVICES;
        m32(oa + 8) = 0x40;
        uint32_t st = kcall_at(0x0014E6BC, K_NtOpenFile, 24, {hnd, 0x110000, oa, iosb, 7, 0x4021});
        if (failed(st)) {
            set_error_from_status(st);
            r = 0;
        } else {
            GuestPush saves{g_esi};
            m8(a0 + 3) = 1;
            st = kcall_at(0x0014E6E4, K_NtSetInformationFile, 20, {m32(hnd), iosb, a0 + 3, 1, 0xD});
            kcall_at(0x0014E6EF, K_NtClose, 4, {m32(hnd)});
            if (failed(st)) { set_error_from_status(st); r = 0; }
            else r = 1;
        }
    }
    ret(r, 4);
    avpe_verify_exit(0x0014E677);
}

/* 0x0014DE01  (XAPI internal) stamps a save directory's last-write time with the current
 * system time: opened with CreateFile (read/write, shared, OPEN_EXISTING, backup semantics),
 * FileBasicInformation (4) all zero but LastWriteTime, closed. Returns what CloseHandle
 * returned (eax is left from it), or INVALID_HANDLE_VALUE when the open failed. */
void sub_0014DE01(void)
{
    avpe_verify_enter(0x0014DE01);
    const uint32_t path = arg(0);
    uint32_t r;
    {
        GuestFrame f(0x34);                                 /* push ebp; [ebp-0x30] FILE_BASIC_INFORMATION (0x28), [ebp-8] status block */
        const uint32_t info = f.va(0), iosb = f.va(0x28);
        GuestPush s1{g_esi};
        uint32_t h = gcall_at(0x0014DE22, 0x0014351A, 28, {path, 0xC0000000u, 3, 0, 3, 0x2000000, 0});
        r = h;
        if (h != 0xFFFFFFFFu) {
            GuestPush s2{g_edi};
            for (uint32_t i = 0; i < 0x28; i += 4) m32(info + i) = 0;
            kcall_at(0x0014DE3E, K_KeQuerySystemTime, 4, {info + 0x10});
            kcall_at(0x0014DE51, K_NtSetInformationFile, 20, {h, iosb, info, 0x28, 4});
            r = gcall_at(0x0014DE57, 0x00142CF2, 4, {h});
        }
    }
    ret(r, 4);
    avpe_verify_exit(0x0014DE01);
}

/* 0x0014DAB5  (XAPI internal) checks a save metadata file's byte-order mark: optionally seeks
 * to the start, then reads 2 bytes into the high half of its own second argument slot.
 * Bug kept: a successful 2-byte read counts as a match whatever the bytes are; only a failed
 * or short read looks at the mark (0xFEFF). */
void sub_0014DAB5(void)
{
    avpe_verify_enter(0x0014DAB5);
    const uint32_t a0 = g_esp + 4, h = arg(0), seek = arg(1);
    uint32_t r;
    {
        GuestPush fr{g_ebp, g_ecx};                         /* push ebp; push ecx: [ebp-4] bytes read */
        const uint32_t nread = fr.va(0);
        GuestPush saves{g_esi};
        if (seek) gcall_at(0x0014DACC, 0x001432B8, 16, {h, 0, 0, 0});
        uint32_t ok = gcall_at(0x0014DADF, 0x00143071, 20, {h, a0 + 6, 2, nread, 0});
        r = ((ok && m32(nread) == 2) || m16(a0 + 6) == 0xFEFF) ? 1 : 0;
    }
    ret(r, 8);
    avpe_verify_exit(0x0014DAB5);
}

/* 0x0014DAFD  (XAPI internal) reads the value of `key` (wide) from an open UTF-16 metadata
 * file: scans it in chunks of up to 0x8C wide characters for a line starting "key=" (the
 * key is searched anywhere in the chunk, as the original does), copies at most outlen-1
 * characters of the value to `out` and terminates it, and seeks the file back to just after
 * that line. TRUE when found. Lines that do not match are skipped to their "\r\n"; what
 * follows in the chunk is moved to the front and the rest read after it. The chunk buffer is
 * not terminated by the read: the scans stop at the zero word kept just past it ([ebp-0x18]),
 * so the frame layout matters. */
void sub_0014DAFD(void)
{
    avpe_verify_enter(0x0014DAFD);
    const uint32_t h = arg(0), key = arg(1), out = arg(2), outlen = arg(3);
    uint32_t result;
    {
        GuestFrame f(0x134);                                /* push ebp; [ebp-0x130] chunk (0x118 bytes) ... [ebp-4] */
        const uint32_t buf = f.va(0), zero = f.va(0x118), keylen = f.va(0x11C), res = f.va(0x120),
                       nread = f.va(0x124), rescan = f.va(0x128), room = f.va(0x12C);
        GuestPush saves{g_ebx, g_esi, g_edi};
        uint32_t skip = 0, wp = buf;
        m32(res) = 0;
        m32(room) = 0x8C;
        m32(rescan) = 0;
        m32(keylen) = gcall_at(0x0014DB26, 0x00148112, 0, {key});
        m16(zero) = 0;
        for (;;) {
            if (m32(rescan) == 0) {
                if (!gcall_at(0x0014DB49, 0x00143071, 20, {h, wp, m32(room) * 2, nread, 0}) || m32(nread) == 0)
                    break;
            }
            m32(rescan) = 0;
            const uint32_t total = m32(nread) + (uint32_t)(((int32_t)(wp - buf) >> 1) * 2);
            if (skip) {                                     /* skipping the rest of a line */
                const uint32_t eol = gcall_at(0x0014DB85, 0x0014EF15, 0, {buf, 0x002063F4 /* L"\r\n" */});
                wp = buf;
                m32(room) = 0x8C;
                if (!eol) continue;                         /* still inside the line: read on */
                const uint32_t off = eol - buf + 4;
                if (off < total) {
                    const uint32_t n = total - off;
                    gcall_at(0x0014DBB8, 0x00148130, 0, {buf, buf + off, n});
                    wp = buf + n;
                    m32(room) = 0x8C - (n >> 1);
                }
                skip = 0;
                continue;
            }
            const uint32_t at = gcall_at(0x0014DBDE, 0x0014EF15, 0, {buf, key});
            if (at && m16(at + m32(keylen) * 2) == '=') {
                const uint32_t val = at + m32(keylen) * 2 + 2;
                m32(room) = val;                            /* the slot is reused for the value pointer */
                const uint32_t eol = gcall_at(0x0014DC02, 0x0014EF15, 0, {val, 0x002063F4});
                if (!eol) {                                 /* the value runs past the chunk: skip it */
                    skip = 1;
                    wp = buf;
                    m32(room) = 0x8C;
                    continue;
                }
                const int32_t n = (int32_t)(eol - val) >> 1;
                int32_t cnt = (int32_t)outlen - 1;
                if (cnt >= n) cnt = n;
                gcall_at(0x0014DC46, 0x001480D5, 0, {out, m32(room), (uint32_t)cnt});
                m16(out + (uint32_t)cnt * 2) = 0;
                const uint32_t end = eol - buf + 4;
                if (end < total) gcall_at(0x0014DC6F, 0x001432B8, 16, {h, end - total, 0, 1});
                m32(res) = 1;
                break;
            }
            skip = 1;                                       /* not this line: skip it, in this chunk first */
            m32(rescan) = 1;
        }
        result = m32(res);
    }
    ret(result, 16);
    avpe_verify_exit(0x0014DAFD);
}

/* 0x0014DD81  (XAPI internal) whether the SaveMeta.xbx at `path` belongs to the save named
 * `name` (wide): 0 when its Name= value equals the name, ERROR_NO_MATCH (0x491) when the
 * mark or the key is missing or the name differs, else the error from opening it. Opens
 * with OPEN_ALWAYS (a missing metadata file is created empty, as the original does). */
void sub_0014DD81(void)
{
    avpe_verify_enter(0x0014DD81);
    const uint32_t path = arg(0), name = arg(1);
    uint32_t r = 0;
    {
        GuestFrame f(0x104);                                /* push ebp; [ebp-0x100] value buffer (0x80 wide chars) */
        const uint32_t buf = f.va(0);
        GuestPush saves{g_esi, g_edi};
        uint32_t h = gcall_at(0x0014DDA2, 0x0014351A, 28, {path, 0x80100000u, 0, 0, 4, 4, 0});
        if (h == 0xFFFFFFFFu) {
            r = gcall_at(0x0014DDF7, 0x0014197C, 0, {});
        } else {
            if (!gcall_at(0x0014DDB1, 0x0014DAB5, 8, {h, 1}) ||
                !gcall_at(0x0014DDCC, 0x0014DAFD, 16, {h, 0x002063A4 /* L"Name" */, buf, 0x80}) ||
                gcall_at(0x0014DDDF, 0x0014867A, 0, {buf, name}) != 0)
                r = 0x491;
            gcall_at(0x0014DDF0, 0x00142CF2, 4, {h});
        }
    }
    ret(r, 8);
    avpe_verify_exit(0x0014DD81);
}

/* 0x0014DA0F  (XAPI internal) a nibble as an uppercase hex digit. */
void sub_0014DA0F(void)
{
    avpe_verify_enter(0x0014DA0F);
    const uint32_t n = arg(0);
    ret((int32_t)n > 9 ? n + 0x37 : n + 0x30, 4);
    avpe_verify_exit(0x0014DA0F);
}

/* 0x0014DA23  (XAPI internal) the save directory name for a save name (wide): for each
 * UTF-16 unit, h = (h * 0x10000 + unit) mod 0xFFFFFFFFFFC5; written as 12 uppercase hex
 * digits and a terminator. No case folding or normalisation. The third argument (room left)
 * is not read. eax is left at the last digit written (the most significant). */
void sub_0014DA23(void)
{
    avpe_verify_enter(0x0014DA23);
    uint32_t p = arg(0);
    const uint32_t out = arg(1);
    uint64_t h = 0;
    for (uint16_t u; (u = m16(p)) != 0; p += 2)
        h = (h * 0x10000u + u) % 0xFFFFFFFFFFC5ull;
    uint32_t c = 0;
    for (int i = 0; i < 12; i++) {
        const uint32_t n = (uint32_t)(h >> (4 * i)) & 0xF;
        c = n > 9 ? n + 0x37 : n + 0x30;
        m8(out + 11 - i) = (uint8_t)c;
    }
    m8(out + 12) = 0;
    ret(c, 12);
    avpe_verify_exit(0x0014DA23);
}

/* 0x0014DE5D  XapiCreateSaveGame(root, name, disposition, flags, pathOut, pathSize): the save
 * container for the save named `name` (wide) under `root` (e.g. "U:\"): the directory
 * root + hash(name) (0x14DA23), with SaveMeta.xbx holding the name. Returns a Win32 error
 * (0 on success) and, on success, the directory path with a trailing '\' in pathOut.
 *   OPEN_EXISTING (3): only checks that the directory's SaveMeta names this save.
 *   otherwise: creates the directory. If it already exists (ERROR_ALREADY_EXISTS) and its
 *   SaveMeta names this save, its time stamp is refreshed and it is reused, except for
 *   CREATE_NEW (1), which returns 183; a directory holding another name's save gives
 *   ERROR_CANNOT_MAKE (0x52) (two names with the same hash). A new directory gets SaveMeta:
 *   BOM, "Name=" name "\r\n", and "NoCopy=1\r\n" when flags bit 0 is set (NtCreateFile open-if,
 *   system attribute, allocation 1 byte, write-through); on failure the directory is removed.
 * Kept from the original: the write loop retries from the start of the text when a write is
 * short; the flags slot holds the GetLastError value, the root slot the metadata handle and
 * the name slot the byte count written. */
void sub_0014DE5D(void)
{
    avpe_verify_enter(0x0014DE5D);
    const uint32_t a0 = g_esp + 4;
    const uint32_t root = arg(0), name = arg(1), disp = arg(2), flags = arg(3), out = arg(4), outsz = arg(5);
    uint32_t r = 0;
    {
        GuestFrame f(0x25C);                                /* push ebp; [ebp-0x258] metadata text (0x98 wide chars), [ebp-0x128] path */
        const uint32_t meta = f.va(0), path = f.va(0x130), iosb = f.va(0x234), str = f.va(0x23C),
                       oa = f.va(0x244), alloc = f.va(0x250);
        uint32_t n = 0;
        do { m8(path + n) = m8(root + n); } while (m8(root + n++));
        n = 0; while (m8(path + n)) n++;
        gcall_at(0x0014DEA5, 0x0014DA23, 12, {name, path + n, 0xF7 - n});
        uint32_t len = 0; while (m8(path + len)) len++;
        GuestPush saves{g_ebx, g_esi, g_edi};
        auto add_meta_name = [&]() {                        /* path + "\SaveMeta.xbx" */
            uint32_t k = 0;
            do { m8(path + len + k) = m8(0x0020633C + k); } while (m8(0x0020633C + k++));
        };
        bool done = false, success = false;
        if (disp == 3) {
            add_meta_name();
            r = gcall_at(0x0014DEEB, 0x0014DD81, 8, {path, name});
            m8(path + len) = 0;
            success = (r == 0);
            done = true;
        } else if (!gcall_at(0x0014DF06, 0x0014E60B, 8, {path, 0})) {
            const uint32_t e = gcall_at(0x0014DF0F, 0x0014197C, 0, {});
            m32(a0 + 12) = e;
            uint32_t m = 0x491;
            if (e == 0xB7) {
                add_meta_name();
                m = gcall_at(0x0014DF47, 0x0014DD81, 8, {path, name});
                m8(path + len) = 0;
                if (m != 0) { r = 0x52; done = true; }
                else gcall_at(0x0014DF5C, 0x0014DE01, 4, {path});
            }
            if (!done) {
                if (disp != 1 && m == 0) success = true;
                else r = m32(a0 + 12);
                done = true;
            }
        }
        if (!done) {                                        /* a new directory: write its SaveMeta */
            add_meta_name();
            kcall_at(0x0014DFA4, K_RtlInitAnsiString, 8, {str, path});
            m32(alloc + 4) = 0;
            m32(oa + 4) = str;
            m32(oa) = OBJ_DOS_DEVICES;
            m32(oa + 8) = 0x40;
            m32(alloc) = 1;
            uint32_t st = kcall_at(0x0014DFE5, K_NtCreateFile, 36, {a0, 0xC0100000u, oa, iosb, alloc, 4, 0, 3, 0x22});
            m8(path + len) = 0;
            uint32_t err = 0;
            bool fail = false;
            if (failed(st)) {
                err = kcall_at(0x0014DFF3, K_RtlNtStatusToDosError, 4, {st});
                fail = true;
            } else {
                const uint32_t fmt = (flags & 1) ? 0x0020641C : 0x0020547C;   /* L"%lc%ls%lc%ls%ls%ls" with NoCopy, else without */
                gcall_at(0x0014E034, 0x00148065, 0,
                         {meta, 0x98, fmt, 0xFEFF, 0x002063A4 /* L"Name" */, '=', name, 0x002063F4 /* L"\r\n" */,
                          0x002063FC /* L"NoCopy=1\r\n" */});
                uint32_t bytes;
                {
                    GuestFrame args(0x24);                  /* the _snwprintf arguments stay pushed until after wcslen */
                    bytes = gcall_at(0x0014E040, 0x00148112, 0, {meta}) * 2;
                }
                while (bytes) {
                    if (!gcall_at(0x0014E05F, 0x0014315E, 20, {m32(a0), meta, bytes, a0 + 4, 0})) {
                        err = gcall_at(0x0014E0A3, 0x0014197C, 0, {});
                        gcall_at(0x0014E0AD, 0x00142CF2, 4, {m32(a0)});
                        fail = true;
                        break;
                    }
                    bytes -= m32(a0 + 4);
                }
                if (!fail) {
                    gcall_at(0x0014E070, 0x00142CF2, 4, {m32(a0)});
                    success = true;
                }
            }
            if (fail) {
                gcall_at(0x0014E0B9, 0x0014E677, 4, {path});
                r = err;
            }
        }
        if (success) {
            if (out) {
                gcall_at(0x0014E088, 0x00142188, 12, {out, path, outsz});
                if (len < outsz - 1) { m8(out + len) = '\\'; m8(out + len + 1) = 0; }
            }
            r = 0;
        }
    }
    ret(r, 24);
    avpe_verify_exit(0x0014DE5D);
}

/* ---- save enumeration: XFindFirstSaveGame / XFindNextSaveGame / XFindClose ---- */

/* 0x0014DC80  (XAPI internal) completes an XGAME_FIND_DATA from the directory entry a
 * FindFirstFile/FindNextFile put in it (attributes +0, cFileName +0x2C): only directories
 * count. szSaveGameDirectory (+0x140) becomes root + name + '\', and szSaveGameName (+0x244,
 * 0x80 wide chars) the Name= value of its SaveMeta.xbx. TRUE when the metadata was read; a
 * path of 0xF7 characters or more is skipped. The handle is kept in the find data's argument
 * slot, as the original does. */
void sub_0014DC80(void)
{
    avpe_verify_enter(0x0014DC80);
    const uint32_t a0 = g_esp + 4, fd = arg(0), root = arg(1), rootlen = arg(2);
    uint32_t r = 0;
    {
        GuestPush fr{g_ebp, g_ecx};                         /* push ebp; push ecx: [ebp-4] result */
        const uint32_t res = fr.va(0);
        m32(res) = 0;
        GuestPush s1{g_esi};
        if (m32(fd) & 0x10) {                               /* FILE_ATTRIBUTE_DIRECTORY */
            GuestPush s2{g_ebx, g_edi};
            const uint32_t name = fd + 0x2C, dir = fd + 0x140;
            uint32_t nl = 0; while (m8(name + nl)) nl++;
            uint32_t k = 0;
            do { m8(dir + k) = m8(root + k); } while (m8(root + k++));
            k = 0;
            do { m8(dir + rootlen + k) = m8(name + k); } while (m8(name + k++));
            const uint32_t len = nl + rootlen;
            if (len < 0x103) { m8(dir + len) = '\\'; m8(dir + len + 1) = 0; }
            if ((int32_t)len < 0xF7) {
                k = 0;
                do { m8(dir + len + k) = m8(0x0020633C + k); } while (m8(0x0020633C + k++));   /* "\SaveMeta.xbx" */
                const uint32_t h = gcall_at(0x0014DD39, 0x0014351A, 28, {dir, 0x80000000u, 1, 0, 3, 0x80, 0});
                m32(a0) = h;
                if (h != 0xFFFFFFFFu) {
                    m32(res) = gcall_at(0x0014DD49, 0x0014DAB5, 8, {h, 1});
                    if (m32(res))
                        m32(res) = gcall_at(0x0014DD65, 0x0014DAFD, 16, {h, 0x002063A4 /* L"Name" */, fd + 0x244, 0x80});
                    gcall_at(0x0014DD70, 0x00142CF2, 4, {h});
                }
                m8(dir + len + 1) = 0;                      /* back to root\name\ */
            }
            r = m32(res);
        }
    }
    ret(r, 12);
    avpe_verify_exit(0x0014DC80);
}

/* 0x0014E190  XFindFirstSaveGame(root, findData): the first save under root ("U:\"): scans
 * root + "*" with FindFirstFile/FindNextFile (0x14D855 / 0x14D962) until an entry completes
 * (0x14DC80). Returns a find handle: a 0x110-byte block from XAPI's allocator (tag 0x24830000)
 * holding 'EVBS', the directory find handle, the root's length and the root; or
 * INVALID_HANDLE_VALUE with ERROR_NO_MORE_FILES (0x12) when there is no save, or
 * ERROR_NOT_ENOUGH_MEMORY (8). The last FindNextFile result is kept in the findData argument
 * slot, as the original does. */
void sub_0014E190(void)
{
    avpe_verify_enter(0x0014E190);
    const uint32_t a0 = g_esp + 4, root = arg(0), fd = arg(1);
    uint32_t h;
    {
        GuestFrame f(0x108);                                /* push ebp; [ebp-0x104] search pattern */
        const uint32_t pat = f.va(0);
        uint32_t k = 0;
        do { m8(pat + k) = m8(root + k); } while (m8(root + k++));
        uint32_t len = 0; while (m8(pat + len)) len++;
        GuestPush saves{g_ebx, g_esi, g_edi};
        k = 0;
        do { m8(pat + len + k) = m8(0x002063C4 + k); } while (m8(0x002063C4 + k++));   /* "*" */
        h = gcall_at(0x0014E1ED, 0x0014D855, 8, {pat, fd});
        if (h != 0xFFFFFFFFu) {
            if (!gcall_at(0x0014E202, 0x0014DC80, 12, {fd, root, len})) {
                uint32_t more = gcall_at(0x0014E20D, 0x0014D962, 8, {h, fd});
                m32(a0 + 4) = more;
                while (more && !gcall_at(0x0014E21E, 0x0014DC80, 12, {fd, root, len})) {
                    more = gcall_at(0x0014E229, 0x0014D962, 8, {h, fd});
                    m32(a0 + 4) = more;
                }
                if (!m32(a0 + 4)) {
                    gcall_at(0x0014E23C, 0x00142CF2, 4, {h});
                    h = 0xFFFFFFFFu;
                    gcall_at(0x0014E246, 0x001419A4, 4, {0x12});
                }
            }
            if (h != 0xFFFFFFFFu) {
                const uint32_t blk = gcall_at(0x0014E25A, 0x00146994, 8, {0x110, 0x24830000});
                if (blk) {
                    m32(blk) = 0x53425645;                  /* 'EVBS' */
                    m32(blk + 4) = h;
                    m32(blk + 8) = len;
                    gcall_at(0x0014E27D, 0x00142188, 12, {blk + 0xC, root, 0x104});
                    h = blk;
                } else {
                    gcall_at(0x0014E287, 0x00142CF2, 4, {h});
                    h = 0xFFFFFFFFu;
                    gcall_at(0x0014E291, 0x001419A4, 4, {8});
                }
            }
        }
    }
    ret(h, 8);
    avpe_verify_exit(0x0014E190);
}

/* 0x0014E29A  XFindNextSaveGame(handle, findData): the next directory entry that completes
 * (0x14DC80); returns the last FindNextFile result (FALSE at the end, its last error set). */
void sub_0014E29A(void)
{
    avpe_verify_enter(0x0014E29A);
    const uint32_t blk = arg(0), fd = arg(1);
    uint32_t r;
    {
        GuestPush saves{g_esi, g_edi};
        r = gcall_at(0x0014E2AC, 0x0014D962, 8, {m32(blk + 4), fd});
        if (r) {
            GuestPush s2{g_ebx};
            while (!gcall_at(0x0014E2C3, 0x0014DC80, 12, {fd, blk + 0xC, m32(blk + 8)})) {
                r = gcall_at(0x0014E2D3, 0x0014D962, 8, {m32(blk + 4), fd});
                if (!r) break;
            }
        }
    }
    ret(r, 8);
    avpe_verify_exit(0x0014E29A);
}

/* 0x0014E2E1  XFindClose(handle): by the block's tag: content 'TNOC' and save 'EVBS' blocks
 * (directory handle at +4) and soundtrack blocks 0xBE4BEA00 (file handle at +0xC) are freed
 * and their handle closed (CloseHandle's result returned); a nickname block 'KCIN' is freed
 * (TRUE); anything else is FALSE. */
void sub_0014E2E1(void)
{
    avpe_verify_enter(0x0014E2E1);
    const uint32_t blk = arg(0), tag = m32(blk);
    uint32_t r = 0;
    {
        GuestPush saves{g_esi};
        if (tag == 0x434F4E54u || tag == 0x53425645u || tag == 0xBE4BEA00u) {
            const uint32_t h = m32(blk + (tag == 0xBE4BEA00u ? 0xC : 4));
            gcall_at(0x0014E32D, 0x00146A34, 8, {blk, 0x24830000});
            r = gcall_at(0x0014E333, 0x00142CF2, 4, {h});
        } else if (tag == 0x4E49434Bu) {
            gcall_at(0x0014E31A, 0x00146A34, 8, {blk, 0x24830000});
            r = 1;
        }
    }
    g_ecx = blk; g_edx = tag;
    ret(r, 4);
    avpe_verify_exit(0x0014E2E1);
}

/* 0x0014E0C0  XDeleteSaveGame(root, name): when the SaveMeta of root + hash(name) names this
 * save (0x14DD81, whose error is returned otherwise), deletes the directory tree
 * "\??\" root hash "\" (0x146BE5, no root handle) and returns its NT status as a Win32
 * error. */
void sub_0014E0C0(void)
{
    avpe_verify_enter(0x0014E0C0);
    const uint32_t root = arg(0), name = arg(1);
    uint32_t r;
    {
        GuestFrame f(0x148);                                /* push ebp; [ebp-0x144] "\??\" + path */
        const uint32_t buf = f.va(0);
        GuestPush saves{g_esi, g_edi};
        for (uint32_t k = 0; k < 5; k++) m8(buf + k) = m8(0x00206444 + k);   /* "\??\" */
        uint32_t plen = 0; while (m8(buf + plen)) plen++;
        const uint32_t path = buf + plen;                   /* the path without the prefix */
        uint32_t len, sp;
        {
            GuestPush s2{g_ebx};
            uint32_t k = 0;
            do { m8(path + k) = m8(root + k); } while (m8(root + k++));
            uint32_t n = 0; while (m8(buf + n)) n++;
            gcall_at(0x0014E12D, 0x0014DA23, 12, {name, buf + n, 0x137 - n});
            len = 0; while (m8(buf + len)) len++;
            sp = buf + len;
            k = 0;
            do { m8(sp + k) = m8(0x0020633C + k); } while (m8(0x0020633C + k++));   /* "\SaveMeta.xbx" */
            r = gcall_at(0x0014E164, 0x0014DD81, 8, {path, name});
            m8(sp) = 0;
        }
        if (r == 0) {
            m8(buf + len + 1) = 0;
            m8(sp) = '\\';
            const uint32_t st = gcall_at(0x0014E183, 0x00146BE5, 8, {buf, 0});
            r = kcall_at(0x0014E18A, K_RtlNtStatusToDosError, 4, {st});
        }
    }
    ret(r, 8);
    avpe_verify_exit(0x0014E0C0);
}

/* 0x00143AE8  GetDiskFreeSpaceExA(dir, pFreeAvailable, pTotal, pTotalFree): opens the
 * directory (NtOpenFile, shared read/write, directory + synchronous + free-space-query
 * options 0x800021) and asks FileFsSizeInformation (3). Free bytes for the caller and in all
 * are the same value (available units x sectors per unit x bytes per sector); null outputs
 * are skipped. A missing directory reports ERROR_PATH_NOT_FOUND (3) rather than
 * ERROR_FILE_NOT_FOUND. TRUE, or FALSE and the last error. */
void sub_00143AE8(void)
{
    avpe_verify_enter(0x00143AE8);
    const uint32_t a0 = g_esp + 4, dir = arg(0), pAvail = arg(1), pTotal = arg(2), pFree = arg(3);
    uint32_t r;
    {
        GuestFrame f(0x38);                                 /* push ebp; [ebp-0x34] FILE_FS_SIZE_INFORMATION, [ebp-0x1C] object attributes, [ebp-0x10] status block, [ebp-8] name string, [ebp-4] */
        const uint32_t info = f.va(0), oa = f.va(0x18), iosb = f.va(0x24), str = f.va(0x2C), hi = f.va(0x30);
        kcall_at(0x00143AFB, K_RtlInitAnsiString, 8, {str, dir});
        m32(oa + 4) = str;
        m32(oa) = OBJ_DOS_DEVICES;
        m32(oa + 8) = 0x40;
        uint32_t st = kcall_at(0x00143B2D, K_NtOpenFile, 24, {a0, 0x100001, oa, iosb, 3, 0x800021});
        if (failed(st)) {
            gcall_at(0x00143B37, 0x001419D2, 4, {st});
            if (gcall_at(0x00143B3C, 0x0014197C, 0, {}) == 2) gcall_at(0x00143B48, 0x001419A4, 4, {3});
            r = 0;
        } else {
            GuestPush s1{g_esi};
            st = kcall_at(0x00143B65, K_NtQueryVolumeInformationFile, 20, {m32(a0), iosb, info, 0x18, 3});
            kcall_at(0x00143B70, K_NtClose, 4, {m32(a0)});
            if (failed(st)) {
                gcall_at(0x00143B7A, 0x001419D2, 4, {st});
                r = 0;
            } else {
                GuestPush s2{g_ebx, g_edi};
                const uint64_t unit = (uint32_t)(m32(info + 0x10) * m32(info + 0x14));
                const uint64_t avail = (((uint64_t)m32(info + 0xC) << 32) | m32(info + 8)) * unit;
                const uint64_t total = (((uint64_t)m32(info + 4) << 32) | m32(info)) * unit;
                m32(hi) = (uint32_t)(avail >> 32);
                if (pAvail) { m32(pAvail) = (uint32_t)avail; m32(pAvail + 4) = (uint32_t)(avail >> 32); }
                if (pTotal) { m32(pTotal) = (uint32_t)total; m32(pTotal + 4) = (uint32_t)(total >> 32); }
                if (pFree) { m32(pFree) = (uint32_t)avail; m32(pFree + 4) = (uint32_t)(avail >> 32); }
                r = 1;
            }
        }
    }
    ret(r, 16);
    avpe_verify_exit(0x00143AE8);
}

/* ---- custom soundtracks: XFindFirstSoundtrack / XFindNextSoundtrack ----
 * The dashboard's soundtrack database \Device\Harddisk0\Partition1\TDATA\FFFE0000\MUSIC\ST.DB:
 * 0x200-byte records, a header (record 0; +4 the soundtrack count) then one per soundtrack
 * (signature 0x21371). The find handle is a 0x10-byte block: 0xBE4BEA00, the index, the count
 * and the file handle. */

/* 0x0014E337  (XAPI internal) reads the next 0x200-byte record into buf; TRUE when it read
 * whole and, if sig is nonzero, starts with sig. The byte count goes in buf's argument slot. */
void sub_0014E337(void)
{
    avpe_verify_enter(0x0014E337);
    const uint32_t a0 = g_esp + 4, h = arg(0), buf = arg(1), sig = arg(2);
    uint32_t r;
    {
        GuestPush saves{g_ebp, g_esi, g_edi};
        const uint32_t ok = gcall_at(0x0014E354, 0x00143071, 20, {h, buf, 0x200, a0 + 4, 0});
        r = (ok && m32(a0 + 4) == 0x200 && (!sig || m32(buf) == sig)) ? 1 : 0;
    }
    ret(r, 12);
    avpe_verify_exit(0x0014E337);
}

/* 0x0014E375  (XAPI internal) opens ST.DB (read, shared read, FILE_OPEN, synchronous;
 * attributes hidden + system) and reads its header record into buf. The NT status, or
 * STATUS_FILE_CORRUPT_ERROR (0xC00000E4, handle closed) when the header is short. */
void sub_0014E375(void)
{
    avpe_verify_enter(0x0014E375);
    const uint32_t ph = arg(0), buf = arg(1);
    uint32_t st;
    {
        GuestFrame f(0x18);                                 /* push ebp; [ebp-0x14] object attributes, [ebp-8] status block */
        const uint32_t oa = f.va(0), iosb = f.va(0xC);
        GuestPush saves{g_ebx, g_esi};
        m32(oa) = 0;                                        /* an absolute \Device path: no root */
        m32(oa + 8) = 0x40;
        m32(oa + 4) = 0x00206480;                           /* the ST.DB path string */
        st = kcall_at(0x0014E3B0, K_NtCreateFile, 36, {ph, 0x80100000u, oa, iosb, 0, 0xC, 1, 1, 0x20});
        if (!failed(st) && !gcall_at(0x0014E3C2, 0x0014E337, 12, {m32(ph), buf, 0})) {
            kcall_at(0x0014E3D3, K_NtClose, 4, {m32(ph)});
            st = 0xC00000E4;
        }
    }
    ret(st, 8);
    avpe_verify_exit(0x0014E375);
}

/* 0x0014E3DB  (XAPI internal) the next soundtrack: unless the index has reached the count,
 * seeks to record index + 1, reads it (signature 0x21371) into buf, copies it to XAPI's static
 * record (0x269260, 0x1A0 bytes) and fills the caller's XSOUNDTRACK_DATA from that: id, song
 * count, total time, and the name (0x20 wide chars). TRUE when one was read. */
void sub_0014E3DB(void)
{
    avpe_verify_enter(0x0014E3DB);
    const uint32_t buf = arg(0), blk = arg(1), out = arg(2);
    uint32_t r = 0;
    {
        GuestPush saves{g_ebx, g_esi};
        if (m32(blk + 4) < m32(blk + 8)) {
            gcall_at(0x0014E3FA, 0x001432B8, 16, {m32(blk + 0xC), (m32(blk + 4) + 1) << 9, 0, 0});
            m32(blk + 4) += 1;
            r = gcall_at(0x0014E40E, 0x0014E337, 12, {m32(blk + 0xC), buf, 0x21371});
            if (r) {
                GuestPush s2{g_edi};
                for (uint32_t i = 0; i < 0x1A0; i += 4) m32(0x00269260 + i) = m32(buf + i);
                gcall_at(0x0014E437, 0x001480D5, 0, {out + 0xC, 0x002693C0, 0x20});
                m32(out) = m32(0x00269264);
                m32(out + 4) = m32(0x00269268);
                m32(out + 8) = m32(0x002693BC);
            }
        }
    }
    ret(r, 12);
    avpe_verify_exit(0x0014E3DB);
}

/* 0x0014E459  XFindNextSoundtrack(handle, data). */
void sub_0014E459(void)
{
    avpe_verify_enter(0x0014E459);
    const uint32_t h = arg(0), out = arg(1);
    uint32_t r;
    {
        GuestFrame f(0x204);                                /* push ebp; [ebp-0x200] record */
        r = gcall_at(0x0014E474, 0x0014E3DB, 12, {f.va(0), h, out});
    }
    ret(r, 8);
    avpe_verify_exit(0x0014E459);
}

/* 0x0014E478  XFindFirstSoundtrack(data): opens ST.DB, makes the find block and returns the
 * first soundtrack; INVALID_HANDLE_VALUE when the database is missing or unreadable (last error
 * from its status), when the block cannot be allocated (STATUS_NO_MEMORY's error), or when
 * there is no soundtrack (block freed, file closed). */
void sub_0014E478(void)
{
    avpe_verify_enter(0x0014E478);
    const uint32_t out = arg(0);
    uint32_t blk = 0;
    {
        GuestFrame f(0x208);                                /* push ebp; [ebp-0x204] record, [ebp-4] file handle */
        const uint32_t buf = f.va(0), hnd = f.va(0x200);
        GuestPush saves{g_ebx, g_esi, g_edi};
        const uint32_t st = gcall_at(0x0014E496, 0x0014E375, 8, {hnd, buf});
        if (failed(st)) {
            gcall_at(0x0014E4F3, 0x001419A4, 4, {kcall_at(0x0014E4ED, K_RtlNtStatusToDosError, 4, {st})});
        } else {
            blk = gcall_at(0x0014E4A9, 0x00146994, 8, {0x10, 0x24830000});
            if (!blk) {
                gcall_at(0x0014E4C0, 0x001419A4, 4, {kcall_at(0x0014E4BA, K_RtlNtStatusToDosError, 4, {0xC000009A})});
                kcall_at(0x0014E4C9, K_NtClose, 4, {m32(hnd)});
            } else {
                m32(blk) = 0xBE4BEA00u;
                m32(blk + 4) = 0;
                m32(blk + 8) = m32(buf + 4);
                m32(blk + 0xC) = m32(hnd);
                if (!gcall_at(0x0014E507, 0x0014E3DB, 12, {buf, blk, out})) {
                    kcall_at(0x0014E514, K_NtClose, 4, {m32(hnd)});
                    gcall_at(0x0014E51B, 0x00146A34, 8, {blk, 0x24830000});
                    blk = 0;
                }
            }
        }
    }
    ret(blk ? blk : 0xFFFFFFFFu, 4);
    avpe_verify_exit(0x0014E478);
}

/* ---- small XAPI entries ---- */

/* 0x0014D79A  GlobalMemoryStatus(status): from MmQueryStatistics (pages to bytes): length
 * 0x20, load 0, physical total and available, page file 0, virtual total 0x7FFE0000 and
 * available 0x7FFE0000 minus the virtual bytes committed. */
void sub_0014D79A(void)
{
    avpe_verify_enter(0x0014D79A);
    const uint32_t out = arg(0);
    uint32_t v;
    {
        EbpFrame f(0x24);                                   /* [ebp-0x24] MM_STATISTICS */
        const uint32_t st = f.ebp - 0x24;
        m32(st) = 0x24;
        kcall_at(0x0014D7B1, K_MmQueryStatistics, 4, {st});
        m32(out + 4) = 0; m32(out + 0x10) = 0; m32(out + 0x14) = 0;
        m32(out + 8) = m32(st + 4) << 12;
        m32(out + 0xC) = m32(st + 8) << 12;
        m32(out + 0x18) = 0x7FFE0000;
        v = 0x7FFE0000 - m32(st + 0x10);
        m32(out) = 0x20;
        m32(out + 0x1C) = v;
    }
    g_ecx = v;
    ret(out, 4);
    avpe_verify_exit(0x0014D79A);
}

/* 0x0014168B  GetLocalTime(st): KeQuerySystemTime minus the time zone bias (0x141635), split
 * with RtlTimeToTimeFields into the SYSTEMTIME (the TIME_FIELDS order differs: weekday last). */
void sub_0014168B(void)
{
    avpe_verify_enter(0x0014168B);
    const uint32_t out = arg(0);
    {
        EbpFrame f(0x28);                                   /* [ebp-0x28] TIME_FIELDS, [ebp-0x18] local time, [ebp-0x10] bias, [ebp-8] system time */
        const uint32_t e = f.ebp;
        kcall_at(0x0014169B, K_KeQuerySystemTime, 4, {e - 8});
        gcall_at(0x001416A4, 0x00141635, 4, {e - 0x10});
        const uint64_t t = ((uint64_t)m32(e - 4) << 32 | m32(e - 8)) - ((uint64_t)m32(e - 0xC) << 32 | m32(e - 0x10));
        m32(e - 0x18) = (uint32_t)t;
        m32(e - 0x14) = (uint32_t)(t >> 32);
        kcall_at(0x001416C4, K_RtlTimeToTimeFields, 8, {e - 0x18, e - 0x28});
        static const uint8_t from[8] = {0x28, 0x26, 0x1A, 0x24, 0x22, 0x20, 0x1E, 0x1C};   /* wYear, wMonth, wDayOfWeek, wDay, wHour, wMinute, wSecond, wMilliseconds */
        for (int i = 0; i < 8; i++) m16(out + 2 * i) = m16(e - from[i]);
        g_ecx = m16(e - 0x1C);
    }
    ret(out, 4);
    avpe_verify_exit(0x0014168B);
}

/* 0x001468ED  XCalculateSignatureBegin(flags): with the title's signature key (the XBE
 * certificate, [*0x10118 + 8]). */
void sub_001468ED(void)
{
    avpe_verify_enter(0x001468ED);
    const uint32_t r = gcall_at(0x001468FE, 0x001468AC, 8, {arg(0), m32(m32(0x00010118) + 8)});
    ret(r, 4);
    avpe_verify_exit(0x001468ED);
}

/* 0x00146901  (XAPI) a device request by the device's type ([dev]): types 0/1, 2 and 4 go to
 * 0x14686F; 8 to the handler registered at 0x285130; anything else is ERROR_NOT_SUPPORTED
 * (0x32). */
void sub_00146901(void)
{
    avpe_verify_enter(0x00146901);
    const uint32_t dev = arg(0), a = arg(1), b = arg(2);
    uint32_t r;
    {
        EbpFrame f(0);
        const uint32_t type = m32(dev);
        g_ecx = dev;
        if (type <= 1)
            r = gcall_at(0x00146946, 0x0014686F, 12, {dev, a, b}, regs().set(ECX, dev));
        else if (type == 2 || type == 4)
            r = gcall_at(0x00146938, 0x0014686F, 12, {dev, a, b}, regs().set(ECX, dev));
        else if (type == 8)
            r = gcall_at(0x0014692A, m32(0x00285130), 12, {dev, a, b}, regs().set(ECX, dev));
        else
            r = 0x32;
    }
    ret(r, 12);
    avpe_verify_exit(0x00146901);
}

/* 0x0014694F  (XAPI) the two-argument device request by type, as 0x146901: 0/1 to 0x1467D7,
 * 2 and 4 to 0x146889, 8 to the handler at 0x285134, else ERROR_NOT_SUPPORTED. */
void sub_0014694F(void)
{
    avpe_verify_enter(0x0014694F);
    const uint32_t dev = arg(0), a = arg(1), type = m32(dev);
    uint32_t r;
    g_ecx = dev;
    if (type <= 1) r = gcall_at(0x0014698C, 0x001467D7, 8, {dev, a}, regs().set(ECX, dev));
    else if (type == 2 || type == 4) r = gcall_at(0x00146980, 0x00146889, 8, {dev, a}, regs().set(ECX, dev));
    else if (type == 8) r = gcall_at(0x00146974, m32(0x00285134), 8, {dev, a}, regs().set(ECX, dev));
    else r = 0x32;
    ret(r, 8);
    avpe_verify_exit(0x0014694F);
}

/* 0x001434DF  GetFileSize(h, pHigh): GetFileSizeEx (0x1434A1); the high half to *pHigh; a
 * size whose low half is 0xFFFFFFFF clears the last error so callers can tell it from the
 * failure value, which is INVALID_FILE_SIZE (0xFFFFFFFF). The two locals start as ecx (push
 * ecx; push ecx), as in the original. */
void sub_001434DF(void)
{
    avpe_verify_enter(0x001434DF);
    const uint32_t h = arg(0), pHigh = arg(1);
    uint32_t r;
    {
        EbpFrame f(8);                                      /* [ebp-8] the size (8 bytes) */
        const uint32_t sz = f.ebp - 8;
        m32(sz + 4) = g_ecx; m32(sz) = g_ecx;
        if (gcall_at(0x001434F0, 0x001434A1, 8, {h, sz})) {
            if (pHigh) { g_ecx = m32(sz + 4); m32(pHigh) = g_ecx; }
            if (m32(sz) == 0xFFFFFFFFu) gcall_at(0x0014350D, 0x001419A4, 4, {0});
        } else {
            m32(sz) = 0xFFFFFFFFu;
        }
        r = m32(sz);
    }
    ret(r, 8);
    avpe_verify_exit(0x001434DF);
}

/* 0x00146C54  GetFileAttributesA(name): NtQueryFullAttributesFile on the name under \??
 * (case insensitive); its attributes, or INVALID_FILE_ATTRIBUTES with the last error. */
void sub_00146C54(void)
{
    avpe_verify_enter(0x00146C54);
    const uint32_t name = arg(0);
    uint32_t r;
    {
        EbpFrame f(0x4C);                                   /* [ebp-0x4C] FILE_NETWORK_OPEN_INFORMATION, [ebp-0x14] object attributes, [ebp-8] name string */
        const uint32_t e = f.ebp;
        kcall_at(0x00146C67, K_RtlInitAnsiString, 8, {e - 8, name});
        m32(e - 0x10) = e - 8;
        m32(e - 0x14) = OBJ_DOS_DEVICES;
        m32(e - 0xC) = 0x40;
        const uint32_t st = kcall_at(0x00146C89, K_NtQueryFullAttributesFile, 8, {e - 0x14, e - 0x4C});
        if (failed(st)) {
            gcall_at(0x00146C98, 0x001419D2, 4, {st});
            r = 0xFFFFFFFFu;
        } else {
            r = m32(e - 0x1C);
        }
    }
    ret(r, 4);
    avpe_verify_exit(0x00146C54);
}

/* 0x0014D9B3  OutputDebugStringA(str) (stdcall): an ANSI_STRING for str on the stack (Length,
 * MaximumLength = Length + 1) handed to the debug service (int 0x2D, service 1: print; the
 * int3 after it is the debugger's slide byte). Returns with eax = 1 (the service number). */
void sub_0014D9B3(void)
{
    avpe_verify_enter(0x0014D9B3);
    const uint32_t s = arg(0);
    {
        EbpFrame f(8);
        m32(f.ebp - 4) = s;
        uint32_t n = 0;
        while (m8(s + n)) n++;
        m16(f.ebp - 8) = (uint16_t)n;
        m16(f.ebp - 6) = (uint16_t)(n + 1);
        g_edx &= ~0xFFu;                                    /* the terminator, read through dl */
        g_ecx = f.ebp - 8;
        recomp_debug_service(1, f.ebp - 8);
    }
    ret(1, 4);
    avpe_verify_exit(0x0014D9B3);
}

/* 0x00142DB1  ExitThread(code): the thread-detach notifications (0x142D10 with 0), then
 * PsTerminateSystemThread(code), which does not return. */
void sub_00142DB1(void)
{
    avpe_verify_enter(0x00142DB1);
    const uint32_t code = arg(0);
    gcall_at(0x00142DB8, 0x00142D10, 4, {0});
    kcall_at(0x00142DC2, K_PsTerminateSystemThread, 4, {code});
    ret(0, 0);                                              /* not reached */
    avpe_verify_exit(0x00142DB1);
}

/* 0x0014170A  XLaunchNewImageA(path, launch_data) (stdcall): the first non-null hook in the
 * one-entry table at 0x267E88 is called as hook(path, launch_data, 1, 0); with none, the
 * launch itself (0x141E5D) with (path, launch_data, 0, 0). Its result is returned. */
void sub_0014170A(void)
{
    avpe_verify_enter(0x0014170A);
    const uint32_t path = arg(0), ld = arg(1);
    m32(g_esp - 4) = g_esi;                                 /* push esi / pop esi */
    uint32_t p = 0x00267E88;
    while (p < 0x00267E8C && !m32(p)) p += 4;
    const Regs rs = regs().set(EAX, 0x00267E8C).set(ECX, p).set(EDX, 0);
    const uint32_t r = p < 0x00267E8C
        ? gcall_at(0x0014174A, m32(p), 16, {path, ld, 1, 0}, rs)
        : gcall_at(0x0014173A, 0x00141E5D, 16, {path, ld, 0, 0}, rs);
    ret(r, 8);
    avpe_verify_exit(0x0014170A);
}

/* 0x00143F23  GetProcessHeap(): the handle at 0x30BEB4. */
void sub_00143F23(void)
{
    avpe_verify_enter(0x00143F23);
    ret(m32(0x0030BEB4), 0);
    avpe_verify_exit(0x00143F23);
}

/* 0x00143F0C  HeapFree(heap, flags, p) (stdcall): RtlFreeHeap's BOOLEAN as a BOOL. */
void sub_00143F0C(void)
{
    avpe_verify_enter(0x00143F0C);
    const uint32_t heap = arg(0), flags = arg(1), p = arg(2);
    const uint32_t r = gcall_at(0x00143F1D, 0x00145BAD, 12, {heap, flags, p});
    ret(r & 0xFF, 12);
    avpe_verify_exit(0x00143F0C);
}

/* ---- the Rtl heap ----------------------------------------------------------------------
 * XAPI's copy of the NT heap. Blocks are counted in 16-byte units and start with a 16-byte
 * header: +0 size, +2 size of the block before it, +4 segment index, +5 flags (1 busy,
 * 0x10 last in its segment), +6 unused bytes (header included), +7 tag; a free block's list
 * links follow at +8. The heap: +0x14 flags (2 growable), +0x18 flags forced on every call,
 * +0x1C largest block served from the lists, +0x30 free units, +0x58 the list of blocks
 * mapped on their own, +0x60 segments, +0x160 a bit per non-empty list, +0x180 the 128
 * lists (list 0 holds the blocks of 128 units and more, by size), +0x580 the lock.
 *
 * The originals are unoptimised: every intermediate value is stored in the frame. The
 * native versions keep those stores (the L(..) = .. lines that nothing reads back) and the
 * original's registers at every call, so the stack is left as the original leaves it. */

/* 0x00145432  RtlAllocateHeap(heap, flags, size) (stdcall): flags 1 no lock, 4 raise on
 * failure, 8 zero the memory. Up to 127 units: the list of that exact size, else the next
 * non-empty list by the bitmap; larger (and when those are empty): the first block of list
 * 0 that is big enough, else the heap grows (0x144BDD). What is left of the block goes back
 * on a list, merged with a free neighbour (blocks above 0xFF00 units through 0x14457C).
 * Above the heap's threshold the block is mapped on its own (NtAllocateVirtualMemory) and
 * linked at heap+0x58. Null on failure; a hook at [fs:0x20]+0x250 is told of each block. */
void pending_00145432(void)   /* held back in release v0.1: 10 of its 101 blocks are not verified yet */
{
    avpe_verify_enter(0x00145432);
    const uint32_t E = g_esp, ebp = E - 4, fs0 = m32(g_fs_base), old_ebp = g_seh_ebp;
    uint32_t eax, ecx = g_ecx, edx = g_edx, ebx, esi, edi;
#define L(o) m32(ebp - (o))
#define B(o) m8(ebp - (o))
#define A(o) m32(ebp + (o))
#define SETLO8(r, v) (r = (r & ~0xFFu) | (uint8_t)(v))
#define SETLO16(r, v) (r = (r & ~0xFFFFu) | (uint16_t)(v))
#define PUBLISH() (g_ebp = ebp, g_seh_ebp = ebp)
    auto call = [&](uint32_t ra, uint32_t va, uint32_t pops, std::initializer_list<uint32_t> args) {
        PUBLISH();
        gcall_at(ra, va, pops, args, regs().set(EAX, eax).set(ECX, ecx).set(EDX, edx).set(EBX, ebx).set(ESI, esi).set(EDI, edi));
        eax = g_eax; ecx = g_ecx; edx = g_edx;
    };
    m32(E - 4) = old_ebp;                                   /* _SEH_prolog: 0x180 bytes of locals, scope table 0x205738 */
    m32(E - 8) = 0xFFFFFFFFu;
    m32(E - 0xC) = 0x00205738;
    m32(E - 0x10) = 0x00147F78;
    m32(E - 0x14) = fs0;
    m32(E - 0x198) = g_ebx; m32(E - 0x19C) = g_esi; m32(E - 0x1A0) = g_edi;
    L(0x18) = E - 0x1A0;
    m32(g_fs_base) = E - 0x14;
    g_esp = E - 0x1A0;
    g_ebp = old_ebp; g_seh_ebp = ebp;
    eax = ebp - 0x10;

    esi = A(8);
    ebx = esi;
    L(0x88) = ebx;
    B(0x1A) = 0;
    ecx = A(0xC) | m32(esi + 0x18);
    A(0xC) = ecx;
    eax = A(0x10);
    if (!eax) eax = 1;
    eax = (eax + 0x1F) & ~0xFu;
    L(0x20) = eax;                                          /* bytes, header included */
    edi = eax >> 4;
    L(0x28) = edi;                                          /* units */
    L(4) = 0;
    if (!(ecx & 1)) {
        PUBLISH();
        eax = kcall_at(0x00145487, K_RtlEnterCriticalSection, 4, {m32(esi + 0x580)});
        B(0x1A) = 1;
    }
    if (edi >= 0x80) goto L145628;
    eax = esi + edi * 8 + 0x180;
    L(0x2C) = eax;
    if (m32(eax) == eax) goto L14552D;
    eax = m32(eax + 4) - 8;                                 /* the last block of the exact list */
    L(0x34) = eax;
    SETLO8(edx, m8(eax + 5));
    B(0x19) = (uint8_t)edx;
    ecx = m32(eax + 8);  L(0x120) = ecx;
    edi = m32(eax + 0xC); L(0x13C) = edi;
    m32(edi) = ecx;
    m32(ecx + 4) = edi;
    if (ecx == edi) {                                       /* the list is empty now: clear its bit */
        ecx = m16(eax);
        edi = ecx >> 3; L(0x90) = edi;
        ecx &= 7;
        edi = 1u << ecx; L(0xF0) = edi;
        ecx = L(0x90) + esi + 0x160; L(0x4C) = ecx;
        ecx = m8(ecx) ^ edi;
        edi = L(0x4C);
        m8(edi) = (uint8_t)ecx;
    }
    ecx = L(0x28);
    m32(esi + 0x30) -= ecx;
    L(0x38) = eax;
    edx &= 0x10;
    edx |= 1;
    m8(eax + 5) = (uint8_t)edx;
    ecx = L(0x20) - A(0x10);
    m8(eax + 6) = (uint8_t)ecx;
    m8(eax + 7) = 0;
    goto L145A1D;

L14552D:                                                    /* the next non-empty list, by the bitmap */
    ecx = L(0x28);
    edx = ecx >> 5; L(0xA0) = edx;
    edi = esi + edx * 4 + 0x160; L(0x30) = edi;
    ecx &= 0x1F;
    eax = ~((1u << ecx) - 1) & m32(edi);
    L(0x40) = eax;
    edi += 4; L(0x30) = edi;
    if (edx == 0) goto L14556E;
    if (--edx == 0) goto L145585;
    if (--edx == 0) goto L14559C;
    if (--edx == 0) goto L1455B3;
    goto L145631;
L14556E:
    if (eax) { edi = esi + 0x180; goto L1455BD; }
    eax = m32(edi); L(0x40) = eax;
    edi += 4; L(0x30) = edi;
L145585:
    if (eax) { edi = esi + 0x280; goto L1455BD; }
    eax = m32(edi); L(0x40) = eax;
    edi += 4; L(0x30) = edi;
L14559C:
    if (eax) { edi = esi + 0x380; goto L1455BD; }
    eax = m32(edi); L(0x40) = eax;
    edi += 4; L(0x30) = edi;
L1455B3:
    if (!eax) goto L145631;
    edi = esi + 0x480;
L1455BD:
    L(0x2C) = edi;
    ecx = eax;
    call(0x001455C7, 0x00147060, 0, {});                    /* the lowest set bit */
    eax = (uint32_t)(int32_t)(int8_t)eax;
    eax = edi + eax * 8;
    L(0x2C) = eax;
    eax = m32(eax + 4) - 8;
    L(0x34) = eax;
    ecx = m32(eax + 8);  L(0x130) = ecx;
    edx = m32(eax + 0xC); L(0xA8) = edx;
    m32(edx) = ecx;
    m32(ecx + 4) = edx;
    if (ecx != edx) goto L1456AC;
    ecx = m16(eax);
    edx = ecx >> 3; L(0xF8) = edx;
    ecx &= 7;
    edi = 1u << ecx; L(0xB0) = edi;
    esi = edx + esi + 0x160;
    ecx = m8(esi) ^ edi;
    m8(esi) = (uint8_t)ecx;
    goto L1456AC;

L145628:
    if (edi > m32(esi + 0x1C)) goto L145A6C;
L145631:                                                    /* list 0: the first block that is big enough */
    edx = esi + 0x180;
    L(0x2C) = edx;
    eax = m32(edx + 4); L(0x44) = eax;
    if (edx == eax) goto L145681;
    eax -= 8; L(0x34) = eax;
    eax = m16(eax);
    if (eax < L(0x28)) goto L145681;                        /* even the largest is too small */
    ecx = m32(edx);
    for (;;) {
        L(0x44) = ecx;
        if (edx == ecx) goto L145681;
        eax = ecx - 8; L(0x34) = eax;
        esi = m16(eax);
        if (esi >= L(0x28)) break;
        ecx = m32(ecx);
    }
    ecx = m32(eax + 8);  L(0x94) = ecx;
    edx = m32(eax + 0xC); L(0xB8) = edx;
    goto L1456A7;
L145681:
    call(0x0014568A, 0x00144BDD, 8, {ebx, L(0x20)});        /* grow the heap */
    L(0x34) = eax;
    if (!eax) goto L145A60;
    ecx = m32(eax + 8);  L(0x100) = ecx;
    edx = m32(eax + 0xC); L(0xC0) = edx;
L1456A7:
    m32(edx) = ecx;
    m32(ecx + 4) = edx;
L1456AC:                                                    /* take the front of the block, free the rest */
    SETLO8(ecx, m8(eax + 5));
    B(0x19) = (uint8_t)ecx;
    ecx = m16(eax);
    m32(ebx + 0x30) -= ecx;
    L(0x38) = eax;
    m8(eax + 5) = 1;
    edx = m16(eax);
    ecx = L(0x28);
    edx -= ecx;
    L(0x68) = edx;                                          /* units left over */
    m16(eax) = (uint16_t)ecx;
    ecx = L(0x20) - A(0x10);
    m8(eax + 6) = (uint8_t)ecx;
    m8(eax + 7) = 0;
    if (!edx) goto L145A0B;
    if (edx == 1) {                                         /* one unit cannot be a free block: keep it */
        ecx = m16(eax);
        ecx++;
        m16(eax) = (uint16_t)ecx;
        ecx = m8(eax + 6);
        ecx += 0x10;
        m8(eax + 6) = (uint8_t)ecx;
        goto L145A0B;
    }
    esi = (L(0x28) << 4) + eax;                             /* the remainder */
    L(0x140) = esi;
    SETLO8(ecx, B(0x19));
    m8(esi + 5) = (uint8_t)ecx;
    SETLO16(edi, m16(ebp - 0x28));
    m16(esi + 2) = (uint16_t)edi;
    SETLO8(eax, m8(eax + 4));
    m8(esi + 4) = (uint8_t)eax;
    m16(esi) = (uint16_t)edx;
    if (!(ecx & 0x10)) goto L1457E9;
    eax = m8(esi + 5) & 0x10;                               /* it is the last block of the segment */
    m8(esi + 5) = (uint8_t)eax;
    if ((uint16_t)edx >= 0x80) goto L14579E;
    eax = (uint16_t)edx;
    edi = ebx + eax * 8 + 0x180; L(0xC8) = edi;
    if (m32(edi) == edi) {
        ecx = m16(esi);
        eax = ecx >> 3; L(0x84) = eax;
        ecx &= 7;
        eax = 1u << ecx; L(0x108) = eax;
        ecx = L(0x84) + ebx + 0x160; L(0x64) = ecx;
        ecx = m8(ecx) | eax;
        eax = L(0x64);
        m8(eax) = (uint8_t)ecx;
    }
    L(0xD0) = edi;
    ecx = m32(edi + 4); L(0x128) = ecx;
    goto L14599B;
L14579E:
    ecx = ebx + 0x180; L(0xD8) = ecx;
    eax = m32(ecx);
    for (;;) {
        L(0x7C) = eax;
        if (ecx == eax) break;
        edi = eax - 8; L(0x110) = edi;
        if ((uint16_t)edx <= m16(edi)) break;
        eax = m32(eax);
    }
    L(0xE0) = eax;
    edi = m32(eax + 4); L(0x138) = edi;
L1457D4:                                                    /* into list 0, before eax */
    ecx = esi + 8;
    m32(ecx) = eax;
    m32(esi + 0xC) = edi;
    m32(edi) = ecx;
    m32(eax + 4) = ecx;
L1457E1:
    m32(ebx + 0x30) += edx;
    goto L1459F0;
L1457E9:
    eax = (edx << 4) + esi;                                 /* the block after the remainder */
    L(0xE8) = eax;
    SETLO8(ecx, m8(eax + 5));
    if (!(ecx & 1)) goto L1458B1;
    m16(eax + 2) = (uint16_t)edx;                           /* busy: just record the new size before it */
    eax = m8(esi + 5) & 0x10;
    m8(esi + 5) = (uint8_t)eax;
    if ((uint16_t)edx >= 0x80) goto L145876;
    eax = (uint16_t)edx;
    edi = ebx + eax * 8 + 0x180; L(0x118) = edi;
    if (m32(edi) == edi) {
        ecx = m16(esi);
        eax = ecx >> 3; L(0x6C) = eax;
        ecx &= 7;
        eax = 1u << ecx; L(0x98) = eax;
        ecx = L(0x6C) + ebx + 0x160; L(0x8C) = ecx;
        ecx = m8(ecx) | eax;
        eax = L(0x8C);
        m8(eax) = (uint8_t)ecx;
    }
    L(0x9C) = edi;
    ecx = m32(edi + 4); L(0xA4) = ecx;
    goto L14599B;
L145876:
    ecx = ebx + 0x180; L(0xAC) = ecx;
    eax = m32(ecx);
    for (;;) {
        L(0x74) = eax;
        if (ecx == eax) break;
        edi = eax - 8; L(0xB4) = edi;
        if ((uint16_t)edx <= m16(edi)) break;
        eax = m32(eax);
    }
    L(0xBC) = eax;
    edi = m32(eax + 4); L(0xC4) = edi;
    goto L1457D4;
L1458B1:                                                    /* free: merge the two */
    m8(esi + 5) = (uint8_t)ecx;
    ecx = m32(eax + 8);  L(0xCC) = ecx;
    edi = m32(eax + 0xC); L(0xD4) = edi;
    m32(edi) = ecx;
    m32(ecx + 4) = edi;
    if (ecx == edi) {
        SETLO16(ecx, m16(eax));
        if ((uint16_t)ecx < 0x80) {
            ecx = (uint16_t)ecx;
            edi = ecx >> 3; L(0x50) = edi;
            ecx &= 7;
            edi = 1u << ecx; L(0xDC) = edi;
            ecx = L(0x50) + ebx + 0x160; L(0x60) = ecx;
            ecx = m8(ecx) ^ edi;
            edi = L(0x60);
            m8(edi) = (uint8_t)ecx;
        }
    }
    ecx = m16(eax);
    m32(ebx + 0x30) -= ecx;
    eax = m16(eax);
    edx += eax;
    L(0x68) = edx;
    if (edx > 0xFF00) goto L1459E8;
    m16(esi) = (uint16_t)edx;
    if (!(m8(esi + 5) & 0x10)) {
        eax = edx << 4;
        m16(eax + esi + 2) = (uint16_t)edx;
    }
    eax = m8(esi + 5) & 0x10;
    m8(esi + 5) = (uint8_t)eax;
    if ((uint16_t)edx >= 0x80) goto L1459AD;
    eax = (uint16_t)edx;
    edi = ebx + eax * 8 + 0x180; L(0xE4) = edi;
    if (m32(edi) == edi) {
        ecx = m16(esi);
        eax = ecx >> 3; L(0x70) = eax;
        ecx &= 7;
        eax = 1u << ecx; L(0xEC) = eax;
        ecx = L(0x70) + ebx + 0x160; L(0x78) = ecx;
        ecx = m8(ecx) | eax;
        eax = L(0x78);
        m8(eax) = (uint8_t)ecx;
    }
    L(0xF4) = edi;
    ecx = m32(edi + 4); L(0xFC) = ecx;
L14599B:                                                    /* at the end of its exact list */
    eax = esi + 8;
    m32(eax) = edi;
    m32(esi + 0xC) = ecx;
    m32(ecx) = eax;
    m32(edi + 4) = eax;
    goto L1457E1;
L1459AD:
    ecx = ebx + 0x180; L(0x104) = ecx;
    eax = m32(ecx);
    for (;;) {
        L(0x80) = eax;
        if (ecx == eax) break;
        edi = eax - 8; L(0x10C) = edi;
        if ((uint16_t)edx <= m16(edi)) break;
        eax = m32(eax);
    }
    L(0x114) = eax;
    edi = m32(eax + 4); L(0x11C) = edi;
    goto L1457D4;
L1459E8:
    call(0x001459F0, 0x0014457C, 12, {ebx, esi, edx});      /* too big for one header: split over several */
L1459F0:
    B(0x19) = 0;
    if (m8(esi + 5) & 0x10) {
        eax = m8(esi + 4);
        eax = m32(ebx + eax * 4 + 0x60); L(0x124) = eax;
        m32(eax + 0x40) = esi;                              /* the segment's last block */
    }
L145A0B:
    if (B(0x19) & 0x10) {
        eax = L(0x38);
        SETLO8(ecx, m8(eax + 5));
        SETLO8(ecx, (uint8_t)ecx | 0x10);
        m8(eax + 5) = (uint8_t)ecx;
    }
L145A1D:
    esi = L(0x38) + 0x10;
    L(0x3C) = esi;
    if (B(0x1A) != 0) {
        PUBLISH();
        eax = kcall_at(0x00145A38, K_RtlLeaveCriticalSection, 4, {m32(ebx + 0x580)});
        B(0x1A) = 0;
    }
    if (m8(ebp + 0xC) & 8) {
        ecx = A(0x10);
        eax = 0;
        edi = esi;
        edx = ecx;
        std::memset((void *)XBOX_PTR(edi), 0, edx);
        edi += edx;
        ecx = 0;
    }
    goto L145B54;

L145A60:
    L(0x48) = 0xC0000017u;
    goto L145B11;
L145A6C:                                                    /* a block of its own */
    if (!(m8(esi + 0x14) & 2)) goto L145B0A;
    L(0x24) = 0;
    L(0x20) += 0x20;
    eax = (~(A(0xC) << 0x14) & 0x00800000) | 0x1000;
    {
        const uint32_t type = eax;
        eax = ebp - 0x24;
        PUBLISH();
        eax = kcall_at(0x00145AA3, K_NtAllocateVirtualMemory, 20, {ebp - 0x24, 0, ebp - 0x20, type, 4});
    }
    L(0x48) = eax;
    if ((int32_t)eax < 0) goto L145B11;
    m32(g_esp - 4) = 0xC;                                   /* push 0xC; pop ecx */
    eax = 0;
    edi = L(0x24);
    std::memset((void *)XBOX_PTR(edi), 0, 0x30);
    edi += 0x30;
    eax = L(0x20) - A(0x10);
    ecx = L(0x24);
    m16(ecx + 0x20) = (uint16_t)eax;
    eax = L(0x24);
    m8(eax + 0x25) = 0xB;
    eax = L(0x20); ecx = L(0x24);
    m32(ecx + 0x18) = eax;
    eax = L(0x24); ecx = L(0x20);
    m32(eax + 0x1C) = ecx;
    esi += 0x58; L(0x12C) = esi;
    eax = m32(esi + 4); L(0x134) = eax;
    ecx = L(0x24); m32(ecx) = esi;
    ecx = L(0x24); m32(ecx + 4) = eax;
    ecx = L(0x24); m32(eax) = ecx;
    eax = L(0x24); m32(esi + 4) = eax;
    esi = L(0x24) + 0x30;
    goto L145B51;
L145B0A:
    L(0x48) = 0xC0000023u;
L145B11:
    if (m8(ebp + 0xC) & 4) {
        L(0x190) = 0xC0000017u;
        L(0x188) = 0;
        L(0x180) = 1;
        L(0x18C) = 0;
        eax = L(0x20);
        L(0x17C) = eax;
        PUBLISH();
        eax = kcall_at(0x00145B4F, K_RtlRaiseException, 4, {ebp - 0x190});
    }
    esi = 0;
L145B51:
    L(0x3C) = esi;
L145B54:
    L(4) = 0xFFFFFFFFu;
    call(0x00145B5D, 0x00145B9A, 0, {});                    /* __finally: leave the lock if still held */
    if (esi) {
        L(0x5C) = esi;
        eax = A(0x10);
        L(0x58) = eax;
        L(0x54) = 0;
        eax = m32(m32(g_fs_base + 0x20) + 0x250);
        if (eax) {
            ecx = ebp - 0x5C;
            call(0x00145B87, m32(eax + 0x14), 8, {0xA, ebp - 0x5C});
        }
    }
    eax = esi;
    m32(g_fs_base) = L(0x10);                               /* _SEH_epilog */
    g_ebx = m32(E - 0x198); g_esi = m32(E - 0x19C); g_edi = m32(E - 0x1A0);
    g_seh_ebp = m32(E - 4);
    g_ebp = ebp;                                            /* published for the epilog call */
    m32(E - 0x1A4) = 0x00145B8E;
    m32(E - 4) = 0x00145B8E;
    g_ecx = 0x00145B8E;
    g_edx = edx;
    g_esp = E;
    ret(eax, 12);
#undef L
#undef B
#undef A
#undef SETLO8
#undef SETLO16
#undef PUBLISH
    avpe_verify_exit(0x00145432);
}

/* 0x00145BAD  RtlFreeHeap(heap, flags, p) (stdcall): TRUE for a null pointer. The hook at
 * [fs:0x20]+0x250 is told first. A block mapped on its own (header flag 8) is unlinked and
 * unmapped (NtFreeVirtualMemory). Any other block is merged with its free neighbours
 * (0x1442D7) and put on its list: by size for blocks under 128 units; into list 0 in size
 * order above that, unless the heap holds enough free memory to give the block's pages
 * back (0x144D64: the block reaches heap+0x28 units and the free total heap+0x2C); blocks
 * above 0xFF00 units go through 0x14457C. FALSE only when the unmapping fails.
 * (The PC layer's bridge owns the entry and calls this.) */
void pending_00145BAD(void)   /* held back in release v0.1: 2 of its 27 blocks are not verified yet */
{
    avpe_verify_enter(0x00145BAD);
    const uint32_t E = g_esp, ebp = E - 4, fs0 = m32(g_fs_base), old_ebp = g_seh_ebp;
    uint32_t eax, ecx = g_ecx, edx = g_edx, ebx, esi, edi;
#define L(o) m32(ebp - (o))
#define B(o) m8(ebp - (o))
#define A(o) m32(ebp + (o))
#define SETLO8(r, v) (r = (r & ~0xFFu) | (uint8_t)(v))
#define SETLO16(r, v) (r = (r & ~0xFFFFu) | (uint16_t)(v))
#define PUBLISH() (g_ebp = ebp, g_seh_ebp = ebp)
    auto call = [&](uint32_t ra, uint32_t va, uint32_t pops, std::initializer_list<uint32_t> args) {
        PUBLISH();
        gcall_at(ra, va, pops, args, regs().set(EAX, eax).set(ECX, ecx).set(EDX, edx).set(EBX, ebx).set(ESI, esi).set(EDI, edi));
        eax = g_eax; ecx = g_ecx; edx = g_edx;
    };
    m32(E - 4) = old_ebp;                                   /* _SEH_prolog: 0x5C bytes of locals, scope table 0x205748 */
    m32(E - 8) = 0xFFFFFFFFu;
    m32(E - 0xC) = 0x00205748;
    m32(E - 0x10) = 0x00147F78;
    m32(E - 0x14) = fs0;
    m32(E - 0x74) = g_ebx; m32(E - 0x78) = g_esi; m32(E - 0x7C) = g_edi;
    L(0x18) = E - 0x7C;
    m32(g_fs_base) = E - 0x14;
    g_esp = E - 0x7C;
    g_ebp = old_ebp; g_seh_ebp = ebp;
    eax = ebp - 0x10;

    esi = A(8);
    ebx = esi;
    L(0x24) = ebx;
    B(0x19) = 0;                                            /* lock held */
    B(0x1A) = 1;                                            /* result */
    edi = A(0x10);
    if (!edi) { SETLO8(eax, 1); goto epilog; }
    L(0x6C) = edi; L(0x68) = 0; L(0x64) = 0;
    eax = m32(m32(g_fs_base + 0x20) + 0x250);
    if (eax) {
        ecx = ebp - 0x6C;
        call(0x00145BFB, m32(eax + 0x14), 8, {0xB, ebp - 0x6C});
    }
    eax = A(0xC) | m32(esi + 0x18);
    edi -= 0x10;                                            /* the header */
    L(4) = 0;
    if (!(eax & 1)) {
        PUBLISH();
        eax = kcall_at(0x00145C18, K_RtlEnterCriticalSection, 4, {m32(esi + 0x580)});
        B(0x19) = 1;
    }
    if (m8(edi + 5) & 8) goto L145D29;
    eax = m16(edi);
    L(0x20) = eax;
    eax = ebp - 0x20;
    call(0x00145C39, 0x001442D7, 16, {esi, edi, ebp - 0x20, 0});    /* merge with free neighbours; the size comes back in [ebp-0x20] */
    L(0x30) = eax;
    ecx = L(0x20);
    if (ecx >= 0x80) goto L145CAD;
    ecx = m8(eax + 5) & 0x10;
    m8(eax + 5) = (uint8_t)ecx;
    ecx = m16(ebp - 0x20);
    edx = esi + ecx * 8 + 0x180; L(0x34) = edx;
    if (m32(edx) == edx) {                                  /* first on its list: set the bit */
        ecx = m16(eax);
        edi = ecx >> 3; L(0x38) = edi;
        ecx &= 7;
        ebx = 1u << ecx; L(0x3C) = ebx;
        edi = edi + esi + 0x160;
        ecx = m8(edi) | ebx;
        m8(edi) = (uint8_t)ecx;
        ebx = L(0x24);
    }
    L(0x40) = edx;
    edi = m32(edx + 4); L(0x44) = edi;
    ecx = eax + 8;
    m32(ecx) = edx;
    m32(eax + 0xC) = edi;
    m32(edi) = ecx;
    m32(edx + 4) = ecx;
    eax = L(0x20);
    m32(esi + 0x30) += eax;
    goto L145D77;
L145CAD:
    if (ecx < m32(esi + 0x28)) goto L145CC9;
    edx = m32(esi + 0x30) + ecx;
    if (edx < m32(esi + 0x2C)) goto L145CC9;
    call(0x00145CC4, 0x00144D64, 12, {esi, eax, ecx});      /* give the pages back */
    goto L145D77;
L145CC9:
    if (ecx > 0xFF00) goto L145D1F;
    ecx = m8(eax + 5) & 0x10;
    m8(eax + 5) = (uint8_t)ecx;
    esi += 0x180; L(0x48) = esi;
    ecx = m32(esi);
    for (;;) {                                              /* list 0, in size order */
        L(0x28) = ecx;
        if (esi == ecx) break;
        edx = ecx - 8; L(0x4C) = edx;
        SETLO16(edi, m16(ebp - 0x20));
        if ((uint16_t)edi <= m16(edx)) break;
        ecx = m32(ecx);
    }
    L(0x50) = ecx;
    esi = m32(ecx + 4); L(0x54) = esi;
    edx = eax + 8;
    m32(edx) = ecx;
    m32(eax + 0xC) = esi;
    m32(esi) = edx;
    m32(ecx + 4) = edx;
    eax = L(0x20);
    m32(ebx + 0x30) += eax;
    goto L145D77;
L145D1F:
    call(0x00145D27, 0x0014457C, 12, {esi, eax, ecx});
    goto L145D77;
L145D29:                                                    /* a block of its own: unlink and unmap */
    eax = edi - 0x20; L(0x2C) = eax;
    ecx = m32(eax); L(0x58) = ecx;
    eax = m32(eax + 4); L(0x5C) = eax;
    m32(eax) = ecx;
    m32(ecx + 4) = eax;
    if (B(0x19) != 0) {
        PUBLISH();
        eax = kcall_at(0x00145D51, K_RtlLeaveCriticalSection, 4, {m32(esi + 0x580)});
        B(0x19) = 0;
    }
    L(0x20) = 0;
    PUBLISH();
    eax = kcall_at(0x00145D6C, K_NtFreeVirtualMemory, 12, {ebp - 0x2C, ebp - 0x20, 0x8000});
    L(0x60) = eax;
    if ((int32_t)eax < 0) B(0x1A) = 0;
L145D77:
    L(4) = 0xFFFFFFFFu;
    call(0x00145D80, 0x00145D8E, 0, {});                    /* __finally: leave the lock if still held */
    SETLO8(eax, B(0x1A));
epilog:
    m32(g_fs_base) = L(0x10);                               /* _SEH_epilog */
    g_ebx = m32(E - 0x74); g_esi = m32(E - 0x78); g_edi = m32(E - 0x7C);
    g_seh_ebp = m32(E - 4);
    g_ebp = ebp;                                            /* published for the epilog call */
    m32(E - 0x80) = 0x00145D88;
    m32(E - 4) = 0x00145D88;
    g_ecx = 0x00145D88;
    g_edx = edx;
    g_esp = E;
    ret(eax, 12);
#undef L
#undef B
#undef A
#undef SETLO8
#undef SETLO16
#undef PUBLISH
    avpe_verify_exit(0x00145BAD);
}

} // extern "C"
