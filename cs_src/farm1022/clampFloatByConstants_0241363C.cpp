#include "paintsplash.h"
#include "g_globals.h"

static s32 clampFloatByConstants_0241363C(f32 input)
{
    PAINTSPLASH_FUNC(0x0241363C, s32, input);
    f32 limit = g_10043A08.get(); f32 scale = g_10043B88.get();
    if (input < limit) {
        return (s32)(0u - (u32)gabi::ftoi((f64)(scale - input)));
    }
    return gabi::ftoi((f64)(input + scale));
}

VERIFY(0x0241363C, clampFloatByConstants_0241363C);
