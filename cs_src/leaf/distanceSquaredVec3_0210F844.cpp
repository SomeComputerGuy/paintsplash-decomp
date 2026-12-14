#include "paintsplash.h"

struct Vec3_0210F844 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_SIZE(Vec3_0210F844, 0xC);

static f32 distanceSquaredVec3_0210F844(Vec3_0210F844* a, Vec3_0210F844* b)
{
    PAINTSPLASH_FUNC(0x0210F844, f32, a, b);
    f32 dx = gabi::fsubs_ppc(a->mX, b->mX), dy = gabi::fsubs_ppc(a->mY, b->mY), dz = gabi::fsubs_ppc(a->mZ, b->mZ);
    return gabi::fmadds(dz, dz, gabi::fadds_ppc(gabi::fmuls_ppc(dx, dx), gabi::fmuls_ppc(dy, dy)));
}

VERIFY(0x0210F844, distanceSquaredVec3_0210F844);
