#include "paintsplash.h"

static s32 func_0211FFA8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0211FFA8, s32, arg0, arg1, arg2);
    f32 temp_f0;
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x34)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0211F68C, var_r31, arg1, arg2);
        temp_f0 = gabi::load<f32>(0x1001659Cu);
        gabi::store<s8>(var_r31 + 0x2C, (s8)0); gabi::store<f32>(var_r31 + 0x24, temp_f0); gabi::store<s32>(var_r31 + 0xC, 0x10016660); gabi::store<s32>(var_r31 + 0x20, 0); gabi::store<f32>(var_r31 + 0x28, temp_f0);
        gabi::store<f32>(var_r31 + 0x30, gabi::load<f32>(0x100165A0u));
        gabi::store<s8>(var_r31 + 0x2D, (s8)0); gabi::store<s32>(var_r31 + 4, 0x10016620);
    }
    return var_r31;
}

VERIFY(0x0211FFA8, func_0211FFA8);
