#include "paintsplash.h"

struct Vec40210FF74 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_OFFSET(Vec40210FF74, mX, 0x0);
PAINTSPLASH_OFFSET(Vec40210FF74, mY, 0x4);
PAINTSPLASH_OFFSET(Vec40210FF74, mZ, 0x8);
PAINTSPLASH_OFFSET(Vec40210FF74, mW, 0xC);

static void componentwiseMinVec4_0210FF74(Vec40210FF74* result, Vec40210FF74* second, Vec40210FF74* first)
{
    PAINTSPLASH_FUNC(0x0210FF74, void, result, second, first);
    f32 firstX = first->mX, firstY = first->mY, secondX = second->mX, secondY = second->mY;
    f32 diffX = gabi::fsubs_ppc(firstX, secondX), diffY = gabi::fsubs_ppc(firstY, secondY);
    result->mX = gabi::f32_from_bits(ppc_fsel(diffX, 0.0, 1.0) == 1.0 ? gabi::f32_bits(secondX) : gabi::f32_bits(firstX)); result->mY = gabi::f32_from_bits(ppc_fsel(diffY, 0.0, 1.0) == 1.0 ? gabi::f32_bits(secondY) : gabi::f32_bits(firstY));
    f32 firstZ = first->mZ, firstW = first->mW, secondZ = second->mZ, secondW = second->mW;
    f32 diffZ = gabi::fsubs_ppc(firstZ, secondZ), diffW = gabi::fsubs_ppc(firstW, secondW);
    result->mZ = gabi::f32_from_bits(ppc_fsel(diffZ, 0.0, 1.0) == 1.0 ? gabi::f32_bits(secondZ) : gabi::f32_bits(firstZ)); result->mW = gabi::f32_from_bits(ppc_fsel(diffW, 0.0, 1.0) == 1.0 ? gabi::f32_bits(secondW) : gabi::f32_bits(firstW));
}

VERIFY(0x0210FF74, componentwiseMinVec4_0210FF74);
