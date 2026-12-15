#include "paintsplash.h"

struct Vec30210F894 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(Vec30210F894, mX, 0x0);
PAINTSPLASH_OFFSET(Vec30210F894, mY, 0x4);
PAINTSPLASH_OFFSET(Vec30210F894, mZ, 0x8);

static void componentwiseMaxVec3_0210F894(Vec30210F894* result, Vec30210F894* second, Vec30210F894* first)
{
    PAINTSPLASH_FUNC(0x0210F894, void, result, second, first);
    f32 firstX = first->mX, firstY = first->mY, secondX = second->mX, secondY = second->mY;
    f32 diffX = gabi::fsubs_ppc(secondX, firstX), diffY = gabi::fsubs_ppc(secondY, firstY);
    result->mX = gabi::f32_from_bits(ppc_fsel(diffX, 0.0, 1.0) == 1.0 ? gabi::f32_bits(secondX) : gabi::f32_bits(firstX)); result->mY = gabi::f32_from_bits(ppc_fsel(diffY, 0.0, 1.0) == 1.0 ? gabi::f32_bits(secondY) : gabi::f32_bits(firstY));
    f32 firstZ = first->mZ, secondZ = second->mZ;
    f32 diffZ = gabi::fsubs_ppc(firstZ, secondZ);
    result->mZ = gabi::f32_from_bits(ppc_fsel(diffZ, 0.0, 1.0) == 1.0 ? gabi::f32_bits(firstZ) : gabi::f32_bits(secondZ));
}

VERIFY(0x0210F894, componentwiseMaxVec3_0210F894);
