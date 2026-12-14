#include "paintsplash.h"

struct Pair0210F208 {
    be<f32> mField0x0;
    be<f32> mField0x4;
};

PAINTSPLASH_OFFSET(Pair0210F208, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Pair0210F208, mField0x4, 0x4);

static f32 call0274C924WithSumOfSquares_0210F208(Pair0210F208* self)
{
    PAINTSPLASH_FUNC(0x0210F208, f32, self);
    f32 second = self->mField0x4; f32 first = self->mField0x0; f32 secondSquared = gabi::fmuls_ppc(second, second); f32 sumOfSquares = gabi::fmadds(first, first, secondSquared);
    return gabi::call<f32>(0x0274C924, sumOfSquares);
}

VERIFY(0x0210F208, call0274C924WithSumOfSquares_0210F208);
