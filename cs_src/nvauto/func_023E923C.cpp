#include "paintsplash.h"

static void func_023E923C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023E923C, void, arg0);
    f32 temp_f13;
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x10)), var_r3 == 0 == 0)) {
        temp_f13 = gabi::load<f32>(0x100412E0u);
        gabi::store<f32>(var_r3 + 8, temp_f13);
        gabi::store<f32>(var_r3 + 0xC, gabi::load<f32>(0x100412F4u));
        gabi::store<f32>(var_r3 + 4, temp_f13); gabi::store<f32>(var_r3, temp_f13);
    }
}

VERIFY(0x023E923C, func_023E923C);
