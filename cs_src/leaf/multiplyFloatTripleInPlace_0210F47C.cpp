#include "paintsplash.h"

struct FloatTriple0210F47C {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(FloatTriple0210F47C, mY, 0x4);
PAINTSPLASH_OFFSET(FloatTriple0210F47C, mZ, 0x8);

static void multiplyFloatTripleInPlace_0210F47C(FloatTriple0210F47C* self, FloatTriple0210F47C* other)
{
    PAINTSPLASH_FUNC(0x0210F47C, void, self, other);
    f32 selfX = self->mX, selfY = self->mY, otherX = other->mX, otherY = other->mY, selfZ = self->mZ,
        otherZ;
    f32 resultX = gabi::fmuls_ppc(selfX, otherX), resultY = gabi::fmuls_ppc(selfY, otherY);
    self->mX = resultX, self->mY = resultY, otherZ = other->mZ;
    self->mZ = gabi::fmuls_ppc(selfZ, otherZ);
}

VERIFY(0x0210F47C, multiplyFloatTripleInPlace_0210F47C);
