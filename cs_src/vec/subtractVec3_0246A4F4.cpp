#include "paintsplash.h"

struct Float3_0246A4F4 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_SIZE(Float3_0246A4F4, 0xC);

static void subtractVec3_0246A4F4(Float3_0246A4F4* dst, Float3_0246A4F4* first, Float3_0246A4F4* second)
{
    PAINTSPLASH_FUNC(0x0246A4F4, void, dst, first, second);
    f32 firstX = first->mX; f32 firstY = first->mY; f32 secondX = second->mX; f32 secondY = second->mY; dst->mX = gabi::fsubs_ppc(firstX, secondX); dst->mY = gabi::fsubs_ppc(firstY, secondY); f32 firstZ = first->mZ; f32 secondZ = second->mZ; dst->mZ = gabi::fsubs_ppc(firstZ, secondZ);
}

VERIFY(0x0246A4F4, subtractVec3_0246A4F4);
