#include "paintsplash.h"

struct Vec3_0210F86C {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_SIZE(Vec3_0210F86C, 0xC);

static f32 distanceVec3_0210F86C(Vec3_0210F86C* a, Vec3_0210F86C* b)
{
    PAINTSPLASH_FUNC(0x0210F86C, f32, a, b);
    f32 dx = gabi::fsubs_ppc(a->mX, b->mX), dy = gabi::fsubs_ppc(a->mY, b->mY), dz = gabi::fsubs_ppc(a->mZ, b->mZ);
    return gabi::call<f32>(0x0274C924, gabi::fmadds(dz, dz, gabi::fadds_ppc(gabi::fmuls_ppc(dx, dx), gabi::fmuls_ppc(dy, dy))));
}

VERIFY(0x0210F86C, distanceVec3_0210F86C);
