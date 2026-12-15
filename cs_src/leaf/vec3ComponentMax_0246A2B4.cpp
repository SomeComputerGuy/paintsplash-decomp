#include "paintsplash.h"

struct Vec3_0246A2B4 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(Vec3_0246A2B4, mX, 0);
PAINTSPLASH_OFFSET(Vec3_0246A2B4, mY, 4);
PAINTSPLASH_OFFSET(Vec3_0246A2B4, mZ, 8);

static void vec3ComponentMax_0246A2B4(Vec3_0246A2B4* out, Vec3_0246A2B4* first, Vec3_0246A2B4* second)
{
    PAINTSPLASH_FUNC(0x0246A2B4, void, out, first, second);
    u64 firstPair = gabi::load<u64>(gabi::ea(first)), secondPair = gabi::load<u64>(gabi::ea(second));
    f32 firstX = gabi::f32_from_bits((u32)(firstPair >> 32)), firstY = gabi::f32_from_bits((u32)firstPair), secondX = gabi::f32_from_bits((u32)(secondPair >> 32)), secondY = gabi::f32_from_bits((u32)secondPair);
    f32 diffX = gabi::fsubs_ppc(firstX, secondX), diffY = gabi::fsubs_ppc(firstY, secondY);
    f32 secondZ, firstZ;
    out->mX = gabi::f32_from_bits(diffX >= 0.0f ? gabi::f32_bits(firstX) : gabi::f32_bits(secondX)), out->mY = gabi::f32_from_bits(diffY >= 0.0f ? gabi::f32_bits(firstY) : gabi::f32_bits(secondY)), secondZ = second->mZ, firstZ = first->mZ;
    f32 diffZ = gabi::fsubs_ppc(secondZ, firstZ);
    out->mZ = gabi::f32_from_bits(diffZ >= 0.0f ? gabi::f32_bits(secondZ) : gabi::f32_bits(firstZ));
}

VERIFY(0x0246A2B4, vec3ComponentMax_0246A2B4);
