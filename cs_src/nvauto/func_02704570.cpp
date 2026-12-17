#include "paintsplash.h"

static void func_02704570(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02704570, void, arg0);
    s32 var_r3;
    u32 temp_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x20)), var_r3 == 0 == 0)) {
        temp_r3 = (u32)gabi::call<s32>(0x026F403C, var_r3);
        gabi::store<s8>(temp_r3 + 0x1C, (s8)0); gabi::store<s32>(temp_r3 + 0x10, 0);
        gabi::store<f32>(temp_r3 + 0x14, gabi::load<f32>(0x100ABCECu));
        gabi::store<s8>(temp_r3 + 0x1D, (s8)0);
        gabi::store<f32>(temp_r3 + 0x18, gabi::load<f32>(0x100ABCD8u));
    }
}

VERIFY(0x02704570, func_02704570);
