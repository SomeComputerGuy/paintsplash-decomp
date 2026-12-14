#include "paintsplash.h"

struct FloatVector0210E434 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_OFFSET(FloatVector0210E434, mY, 0x4);
PAINTSPLASH_OFFSET(FloatVector0210E434, mZ, 0x8);
PAINTSPLASH_OFFSET(FloatVector0210E434, mW, 0xC);

static f32 dotProductFloatVector_0210E434(FloatVector0210E434* first, FloatVector0210E434* second)
{
    PAINTSPLASH_FUNC(0x0210E434, f32, first, second);
    f32 firstPair = gabi::fmadds(first->mZ, second->mZ, gabi::fmuls_ppc(first->mX, second->mX)),
        secondPair = gabi::fmadds(first->mW, second->mW, gabi::fmuls_ppc(first->mY, second->mY));
    return gabi::fadds_ppc(firstPair, secondPair);
}

VERIFY(0x0210E434, dotProductFloatVector_0210E434);
