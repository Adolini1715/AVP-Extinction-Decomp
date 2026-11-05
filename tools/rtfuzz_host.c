/* rtfuzz_host.c: the minimal guest runtime tools/rtfuzz.py links our runtime
 * replacements against, so they run on the host without the game. Guest memory
 * is one flat buffer (guest VA 0 .. RTF_MEM) that Python fills and reads. */
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <stdio.h>

#define RTF_MEM (64u << 20)
static uint8_t *g_mem;
ptrdiff_t g_xbox_mem_offset;
__thread uint32_t g_eax, g_ecx, g_edx, g_esp, g_ebx, g_esi, g_edi, g_ebp, g_seh_ebp;
__thread double g_fp_stack[8];
__thread int g_fp_top;
__thread uint16_t g_fp_control_word = 0x037F;   /* Unicorn's default: round to nearest, 64-bit precision */
void rtf_fpush(double v) { g_fp_top = (g_fp_top + 7) & 7; g_fp_stack[g_fp_top] = v; }
uint32_t rtf_edx(void) { return g_edx; }
int rtf_fp_top(void) { return g_fp_top; }
void rtf_fp_reset(void) { g_fp_top = 0; }

uint8_t *rtf_mem(void)
{
    if (!g_mem) { g_mem = calloc(1, RTF_MEM); g_xbox_mem_offset = (ptrdiff_t)g_mem; }
    return g_mem;
}
uint32_t rtf_mem_size(void) { return RTF_MEM; }
void rtf_set_esp(uint32_t v) { g_esp = v; }
uint32_t rtf_eax(void) { return g_eax; }
uint32_t rtf_esp(void) { return g_esp; }

/* a replacement may hand a case it does not cover to the original (sub_X_gen); the test
 * then has nothing to compare: the original is the reference */
int rtf_fb;
int rtf_fellback(void) { int v = rtf_fb; rtf_fb = 0; return v; }
void sub_001476CB_gen(void) { rtf_fb = 1; }
void sub_0014877E_gen(void) { rtf_fb = 1; }
void sub_001474DA_gen(void) { rtf_fb = 1; }

void avpe_verify_enter(uint32_t va) { (void)va; }
void avpe_verify_exit(uint32_t va) { (void)va; }
void avpe_verify_call(uint32_t c, uint32_t n) { (void)c; (void)n; }
void avpe_verify_return(uint32_t c) { (void)c; }
/* a replacement under test must not call translated code: report and stop */
typedef void (*recomp_func_t)(void);
/* the test comparator at RTF_CMP (rtfuzz.py writes the same code for the original):
 * int cmp(const int *a, const int *b) { return *a - *b; }; pops its return address */
#define RTF_CMP 0x03FE0800u
#define M32(va) (*(uint32_t *)(g_mem + (uint32_t)(va)))
static void rtf_cmp(void) { g_eax = M32(M32(g_esp + 4)) - M32(M32(g_esp + 8)); g_esp += 4; }
recomp_func_t recomp_lookup(uint32_t va)
{
    if (va == RTF_CMP) return rtf_cmp;
    fprintf(stderr, "rtfuzz: replacement called guest code at %08X\n", va); abort();
}
