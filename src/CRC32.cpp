/* AVPE-INDEX BEGIN
 * CRC32.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 3, nearest 1
 * 4 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x000D6BB0  CCRC32::GetCRC(const char *)                             [lifted]  [in: edi; pops 0; returns eax]
 *   0x000D6BF0  sub_000D6BF0                                             [lifted]  [pops 0]
 *   0x0014170A  CCRC32::GetCRC(const char *)                             [lifted]  [pops 8]
 *   0x001476B9  CCRC32::GetCRC(const char *)                             [lifted]  [pops 0]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
