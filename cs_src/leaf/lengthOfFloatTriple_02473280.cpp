#include "paintsplash.h"

struct FloatTriple02473280 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(FloatTriple02473280, mY, 0x4);
PAINTSPLASH_OFFSET(FloatTriple02473280, mZ, 0x8);

static f32 lengthOfFloatTriple_02473280(FloatTriple02473280* self)
{
    PAINTSPLASH_FUNC(0x02473280, f32, self);
    f32 ySquared = gabi::fmuls_ppc(self->mY, self->mY);
    f32 xSquaredPlusYSquared = gabi::fmadds(self->mX, self->mX, ySquared);
    f32 lengthSquared = gabi::fmadds(self->mZ, self->mZ, xSquaredPlusYSquared);
    return gabi::call<f32>(0x0274C924, lengthSquared);
}

VERIFY(0x02473280, lengthOfFloatTriple_02473280);
