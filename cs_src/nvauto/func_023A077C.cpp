#include "paintsplash.h"

static s32 func_023A077C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023A077C, s32, arg0, arg1);
    s32 temp_r0;
    s32 temp_r12;
    u32 temp_r3;
    u32 temp_r9;

    temp_r0 = gabi::load<s32>(arg0 + 0x198);
    if (temp_r0 != 0) {
        temp_r12 = gabi::load<s32>(arg0 + 0x190);
        temp_r9 = (u32)(temp_r12 + temp_r0 * 0x28);
        if (gabi::load<f32>(temp_r9 + -0x28) == gabi::load<f32>(arg1) && gabi::load<f32>(temp_r9 - 0x28 + 4) == gabi::load<f32>(arg1 + 4)) {
            return temp_r12 + temp_r0 * 0x28 - 0x28;
        }
    }
    temp_r3 = (u32)gabi::call<s32>(0x023A04C8, arg0);
    gabi::store<f32>(temp_r3, gabi::load<f32>(arg1));
    gabi::store<f32>(temp_r3 + 4, gabi::load<f32>(arg1 + 4));
    return (s32)temp_r3;
}

VERIFY(0x023A077C, func_023A077C);
