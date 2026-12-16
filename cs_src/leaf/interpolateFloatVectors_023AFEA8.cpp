#include "paintsplash.h"

struct FloatVector023AFEA8 {
    be<f32> mX;
    be<f32> mY;
};

static Pair32 interpolateFloatVectors_023AFEA8(FloatVector023AFEA8* first, FloatVector023AFEA8* second, f32 scale)
{
    PAINTSPLASH_FUNC(0x023AFEA8, Pair32, first, second, scale);
    f32 differenceX = gabi::fsubs_ppc(second->mX, first->mX); f32 differenceY = gabi::fsubs_ppc(second->mY, first->mY);
    f32 resultX = gabi::fmadds(scale, differenceX, first->mX); f32 resultY = gabi::fmadds(scale, differenceY, first->mY);
    return Pair32{gabi::f32_bits(resultX), gabi::f32_bits(resultY)};
}

VERIFY(0x023AFEA8, interpolateFloatVectors_023AFEA8);
