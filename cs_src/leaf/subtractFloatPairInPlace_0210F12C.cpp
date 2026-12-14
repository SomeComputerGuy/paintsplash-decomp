#include "paintsplash.h"

struct FloatPair0210F12C {
    be<f32> mFirst;
    be<f32> mSecond;
};

PAINTSPLASH_OFFSET(FloatPair0210F12C, mSecond, 0x4);

static void subtractFloatPairInPlace_0210F12C(FloatPair0210F12C* self, FloatPair0210F12C* other)
{
    PAINTSPLASH_FUNC(0x0210F12C, void, self, other);
    f32 otherFirst = other->mFirst, selfFirst = self->mFirst, selfSecond, otherSecond;
    f32 firstResult = gabi::fsubs_ppc(selfFirst, otherFirst);
    selfSecond = self->mSecond, self->mFirst = firstResult, otherSecond = other->mSecond;
    self->mSecond = gabi::fsubs_ppc(selfSecond, otherSecond);
}

VERIFY(0x0210F12C, subtractFloatPairInPlace_0210F12C);
