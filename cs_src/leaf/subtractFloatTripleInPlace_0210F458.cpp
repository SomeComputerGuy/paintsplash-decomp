#include "paintsplash.h"

struct FloatTriple0210F458 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(FloatTriple0210F458, mY, 0x4);
PAINTSPLASH_OFFSET(FloatTriple0210F458, mZ, 0x8);

static void subtractFloatTripleInPlace_0210F458(FloatTriple0210F458* self, FloatTriple0210F458* other)
{
    PAINTSPLASH_FUNC(0x0210F458, void, self, other);
    f32 selfX = self->mX, selfY = self->mY, otherX = other->mX, otherY = other->mY, selfZ = self->mZ,
        otherZ;
    f32 resultX = gabi::fsubs_ppc(selfX, otherX), resultY = gabi::fsubs_ppc(selfY, otherY);
    self->mX = resultX, self->mY = resultY, otherZ = other->mZ;
    self->mZ = gabi::fsubs_ppc(selfZ, otherZ);
}

VERIFY(0x0210F458, subtractFloatTripleInPlace_0210F458);
