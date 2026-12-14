#include "paintsplash.h"

struct Pair0210F1F4 {
    be<f32> mField0x0;
    be<f32> mField0x4;
};

PAINTSPLASH_OFFSET(Pair0210F1F4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Pair0210F1F4, mField0x4, 0x4);

static f32 sumOfSquares_0210F1F4(Pair0210F1F4* self)
{
    PAINTSPLASH_FUNC(0x0210F1F4, f32, self);
    f32 second = self->mField0x4; f32 first = self->mField0x0; f32 secondSquared = gabi::fmuls_ppc(second, second);
    return gabi::fmadds(first, first, secondSquared);
}

VERIFY(0x0210F1F4, sumOfSquares_0210F1F4);
