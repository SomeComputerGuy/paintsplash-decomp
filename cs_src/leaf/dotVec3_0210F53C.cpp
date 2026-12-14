#include "paintsplash.h"

struct Vec3_0210F53C {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_SIZE(Vec3_0210F53C, 0xC);

static f32 dotVec3_0210F53C(Vec3_0210F53C* a, Vec3_0210F53C* b)
{
    PAINTSPLASH_FUNC(0x0210F53C, f32, a, b);
    return gabi::fmadds(a->mZ, b->mZ, gabi::fmadds(a->mX, b->mX, gabi::fmuls_ppc(a->mY, b->mY)));
}

VERIFY(0x0210F53C, dotVec3_0210F53C);
