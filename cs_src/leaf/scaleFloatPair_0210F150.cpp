#include "paintsplash.h"

struct FloatPair0210F150 {
    be<f32> mFirst;
    be<f32> mSecond;
};

PAINTSPLASH_OFFSET(FloatPair0210F150, mSecond, 0x4);

static void scaleFloatPair_0210F150(FloatPair0210F150* self, f32 scale)
{
    PAINTSPLASH_FUNC(0x0210F150, void, self, scale);
    f32 first = self->mFirst, second = self->mSecond;
    self->mFirst = gabi::fmuls_ppc(first, scale), self->mSecond = gabi::fmuls_ppc(second, scale);
}

VERIFY(0x0210F150, scaleFloatPair_0210F150);
