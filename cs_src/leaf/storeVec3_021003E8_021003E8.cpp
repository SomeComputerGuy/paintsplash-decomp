#include "paintsplash.h"

struct Vec3_021003E8 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(Vec3_021003E8, mX, 0);
PAINTSPLASH_OFFSET(Vec3_021003E8, mY, 4);
PAINTSPLASH_OFFSET(Vec3_021003E8, mZ, 8);

static void storeVec3_021003E8(Vec3_021003E8* out, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x021003E8, void, out, x, y, z);
    if (!out) return;
    out->mX = x; out->mY = y; out->mZ = z;
}

VERIFY(0x021003E8, storeVec3_021003E8);
