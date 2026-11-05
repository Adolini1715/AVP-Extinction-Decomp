/* AVPE-INDEX BEGIN
 * MeshWorkspace.cpp - AvP: Extinction decompilation
 * File name: name inferred from its main class. Placement evidence: inferred 2
 * 2 functions. Status: [lifted] runs the translated original; [decomp] has a
 * C++ body below; [verified] that body matched the original (verified.json).
 *
 *   0x00140F50  CMeshWorkspace::GetMatrix(CMatrix * &)                   [lifted]  [in: ecx; pops 8]
 *   0x00141070  CMeshWorkspace::GetMatrix(CMatrix * &, CRender * &)      [lifted]  [in: ecx; pops 4]
 * AVPE-INDEX END */
#include "avpe/guest.h"
#include "avpe/classes.h"
using namespace avpe;
