#include "paintsplash.h"

static s32 func_022AFAB0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022AFAB0, s32, arg0);
    f32 temp_f31;
    u8 var_r0;
    u32 temp_r3;
    f32 sp10;
    f32 spC;

    spC = gabi::load<f32>(arg0 + 0x280); temp_f31 = gabi::load<f32>(arg0 + 0x27C); sp10 = gabi::load<f32>(arg0 + 0x284);
    temp_r3 = (u32)gabi::call<s32>(0x02412948);
    var_r0 = 0u;
    if (temp_f31 == gabi::load<f32>(temp_r3) && spC == gabi::load<f32>(temp_r3 + 4) && sp10 == gabi::load<f32>(temp_r3 + 8)) {
        var_r0 = 1u;
    }
    return var_r0 != 0;
}

VERIFY(0x022AFAB0, func_022AFAB0);
