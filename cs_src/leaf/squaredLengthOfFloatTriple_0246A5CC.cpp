#include "paintsplash.h"

struct FloatTriple0246A5CC {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(FloatTriple0246A5CC, mY, 0x4);
PAINTSPLASH_OFFSET(FloatTriple0246A5CC, mZ, 0x8);

static f32 squaredLengthOfFloatTriple_0246A5CC(FloatTriple0246A5CC* self)
{
    PAINTSPLASH_FUNC(0x0246A5CC, f32, self);
    f32 ySquared = gabi::fmuls_ppc(self->mY, self->mY);
    f32 xSquaredPlusYSquared = gabi::fmadds(self->mX, self->mX, ySquared);
    return gabi::fmadds(self->mZ, self->mZ, xSquaredPlusYSquared);
}

VERIFY(0x0246A5CC, squaredLengthOfFloatTriple_0246A5CC);
