#include "paintsplash.h"

struct Vec3_0210F4E4 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_SIZE(Vec3_0210F4E4, 0xC);

static f32 negateFloat_0210F4E4(f32 value)
{
    return gabi::f32_from_bits(gabi::f32_bits(value) ^ 0x80000000u);
}

static void negateVec3_0210F4E4(Vec3_0210F4E4* dst, Vec3_0210F4E4* src)
{
    PAINTSPLASH_FUNC(0x0210F4E4, void, dst, src);
    f32 x = src->mX, y = src->mY, z = src->mZ;
    dst->mZ = negateFloat_0210F4E4(z), dst->mX = negateFloat_0210F4E4(x), dst->mY = negateFloat_0210F4E4(y);
}

VERIFY(0x0210F4E4, negateVec3_0210F4E4);
