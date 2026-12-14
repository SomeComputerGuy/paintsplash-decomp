#include "paintsplash.h"

struct FloatPair0210F108 {
    be<f32> mFirst;
    be<f32> mSecond;
};

PAINTSPLASH_OFFSET(FloatPair0210F108, mSecond, 0x4);

static void addFloatPairInPlace_0210F108(FloatPair0210F108* self, FloatPair0210F108* other)
{
    PAINTSPLASH_FUNC(0x0210F108, void, self, other);
    f32 otherFirst = other->mFirst, selfFirst = self->mFirst, selfSecond, otherSecond;
    f32 firstResult = gabi::fadds_ppc(selfFirst, otherFirst);
    selfSecond = self->mSecond, self->mFirst = firstResult, otherSecond = other->mSecond;
    self->mSecond = gabi::fadds_ppc(selfSecond, otherSecond);
}

VERIFY(0x0210F108, addFloatPairInPlace_0210F108);
