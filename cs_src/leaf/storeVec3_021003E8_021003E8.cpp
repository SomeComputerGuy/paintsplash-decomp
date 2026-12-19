#include "paintsplash.h"
#include "Class_021003E8.h"

static void storeVec3_021003E8(Class_021003E8* out, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x021003E8, void, out, x, y, z);
    if (!out) return;
    out->mX = x; out->mY = y; out->mZ = z;
}

VERIFY(0x021003E8, storeVec3_021003E8);
