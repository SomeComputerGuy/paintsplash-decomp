#include "paintsplash.h"

struct FloatTriple0210F434 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(FloatTriple0210F434, mY, 0x4);
PAINTSPLASH_OFFSET(FloatTriple0210F434, mZ, 0x8);

static void addFloatTripleInPlace_0210F434(FloatTriple0210F434* self, FloatTriple0210F434* other)
{
    PAINTSPLASH_FUNC(0x0210F434, void, self, other);
    f32 selfX = self->mX, selfY = self->mY, otherX = other->mX, otherY = other->mY, selfZ = self->mZ,
        otherZ;
    f32 resultX = gabi::fadds_ppc(selfX, otherX), resultY = gabi::fadds_ppc(selfY, otherY);
    self->mX = resultX, self->mY = resultY, otherZ = other->mZ;
    self->mZ = gabi::fadds_ppc(selfZ, otherZ);
}

VERIFY(0x0210F434, addFloatTripleInPlace_0210F434);
