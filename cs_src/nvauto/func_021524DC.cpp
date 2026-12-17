#include "paintsplash.h"

static void func_021524DC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021524DC, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0xC)), var_r3 == 0 == 0)) {
        gabi::store<s8>(var_r3 + 8, (s8)0);
        gabi::store<f32>(var_r3 + 4, gabi::load<f32>(0x1001ACECu));
        gabi::store<f32>(var_r3, gabi::load<f32>(0x1001ACF0u));
    }
}

VERIFY(0x021524DC, func_021524DC);
