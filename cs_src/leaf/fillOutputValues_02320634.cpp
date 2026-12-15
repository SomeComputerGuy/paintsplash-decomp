#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02320634);

struct Result02320634 {
    u8 _pad0x5538[0x5538];
    be<f32> mField0x5538;
    be<f32> mField0x553C;
    be<f32> mField0x5540;
};

PAINTSPLASH_OFFSET(Result02320634, mField0x5538, 0x5538);
PAINTSPLASH_OFFSET(Result02320634, mField0x553C, 0x553C);
PAINTSPLASH_OFFSET(Result02320634, mField0x5540, 0x5540);

static void fillOutputValues02320634(Object02320634* self, f32* first, f32* second, f32* third)
{
    PAINTSPLASH_FUNC(0x02320634, void, self, first, second, third);
    Result02320634* result = gabi::call<Result02320634*>(0x0226570Cu, self);
    gabi::store<f32>(gabi::ea(first), result->mField0x5538);
    result = gabi::call<Result02320634*>(0x0226570Cu, self);
    gabi::store<f32>(gabi::ea(second), result->mField0x553C);
    result = gabi::call<Result02320634*>(0x0226570Cu, self);
    gabi::store<f32>(gabi::ea(third), result->mField0x5540);
}

VERIFY(0x02320634, fillOutputValues02320634);
