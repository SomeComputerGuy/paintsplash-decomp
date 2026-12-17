#include "paintsplash.h"

static void func_023FFCE4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023FFCE4, void, arg0);
    f32 temp_f0;
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x10)), var_r3 == 0 == 0)) {
        temp_f0 = gabi::load<f32>(0x10043614u);
        gabi::store<s8>(var_r3, (s8)0); gabi::store<f32>(var_r3 + 4, temp_f0);
        gabi::store<f32>(var_r3 + 0xC, gabi::load<f32>(0x10043618u));
        gabi::store<f32>(var_r3 + 8, temp_f0);
    }
}

VERIFY(0x023FFCE4, func_023FFCE4);
