#include "paintsplash.h"

struct Float3_0246A534 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_SIZE(Float3_0246A534, 0xC);

static void multiplyVec3_0246A534(Float3_0246A534* dst, Float3_0246A534* first, Float3_0246A534* second)
{
    PAINTSPLASH_FUNC(0x0246A534, void, dst, first, second);
    f32 firstX = first->mX; f32 firstY = first->mY; f32 secondX = second->mX; f32 secondY = second->mY; dst->mX = gabi::fmuls_ppc(firstX, secondX); dst->mY = gabi::fmuls_ppc(firstY, secondY); f32 firstZ = first->mZ; f32 secondZ = second->mZ; dst->mZ = gabi::fmuls_ppc(firstZ, secondZ);
}

VERIFY(0x0246A534, multiplyVec3_0246A534);
