#include "paintsplash.h"

struct FloatTriple02473024 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(FloatTriple02473024, mY, 0x4);
PAINTSPLASH_OFFSET(FloatTriple02473024, mZ, 0x8);

static void scaleFloatTripleInPlace_02473024(FloatTriple02473024* self, f32 scale)
{
    PAINTSPLASH_FUNC(0x02473024, void, self, scale);
    f32 x = self->mX, y = self->mY, z = self->mZ;
    self->mX = gabi::fmuls_ppc(x, scale), self->mY = gabi::fmuls_ppc(y, scale), self->mZ = gabi::fmuls_ppc(z, scale);
}

VERIFY(0x02473024, scaleFloatTripleInPlace_02473024);
