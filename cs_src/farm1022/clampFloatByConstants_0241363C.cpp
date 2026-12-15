#include "paintsplash.h"

static s32 clampFloatByConstants_0241363C(f32 input)
{
    PAINTSPLASH_FUNC(0x0241363C, s32, input);
    f32 limit = gabi::load<f32>(0x10043A08u); f32 scale = gabi::load<f32>(0x10043B88u);
    if (input < limit) {
        return (s32)(0u - (u32)gabi::ftoi((f64)(scale - input)));
    }
    return gabi::ftoi((f64)(input + scale));
}

VERIFY(0x0241363C, clampFloatByConstants_0241363C);
