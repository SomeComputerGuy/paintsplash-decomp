#include "paintsplash.h"

struct Vec3_0246A2E0 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(Vec3_0246A2E0, mX, 0);
PAINTSPLASH_OFFSET(Vec3_0246A2E0, mY, 4);
PAINTSPLASH_OFFSET(Vec3_0246A2E0, mZ, 8);

static void vec3ComponentMin_0246A2E0(Vec3_0246A2E0* out, Vec3_0246A2E0* first, Vec3_0246A2E0* second)
{
    PAINTSPLASH_FUNC(0x0246A2E0, void, out, first, second);
    u64 firstPair = gabi::load<u64>(gabi::ea(first)), secondPair = gabi::load<u64>(gabi::ea(second));
    f32 firstX = gabi::f32_from_bits((u32)(firstPair >> 32)), firstY = gabi::f32_from_bits((u32)firstPair), secondX = gabi::f32_from_bits((u32)(secondPair >> 32)), secondY = gabi::f32_from_bits((u32)secondPair);
    f32 diffX = gabi::fsubs_ppc(secondX, firstX), diffY = gabi::fsubs_ppc(secondY, firstY);
    f32 firstZ, secondZ;
    out->mX = gabi::f32_from_bits(diffX >= 0.0f ? gabi::f32_bits(firstX) : gabi::f32_bits(secondX)), out->mY = gabi::f32_from_bits(diffY >= 0.0f ? gabi::f32_bits(firstY) : gabi::f32_bits(secondY)), firstZ = first->mZ, secondZ = second->mZ;
    f32 diffZ = gabi::fsubs_ppc(secondZ, firstZ);
    out->mZ = gabi::f32_from_bits(diffZ >= 0.0f ? gabi::f32_bits(firstZ) : gabi::f32_bits(secondZ));
}

VERIFY(0x0246A2E0, vec3ComponentMin_0246A2E0);
