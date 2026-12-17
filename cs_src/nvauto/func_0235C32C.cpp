#include "paintsplash.h"

static s32 func_0235C32C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0235C32C, s32, arg0, arg1);
    f32 temp_f12;
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x28)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0235C158, var_r31, arg1);
        temp_f12 = gabi::load<f32>(0x10039A38u);
        gabi::store<s32>(var_r31 + 0x24, 0x10039B60); gabi::store<s32>(var_r31 + 0x10, 0x10039B68); gabi::store<s8>(var_r31 + 0xC, (s8)0);
        gabi::store<f32>(var_r31 + 0x20, gabi::load<f32>(0x10039B5Cu));
        gabi::store<f32>(var_r31 + 0x1C, gabi::load<f32>(0x10039B58u));
        gabi::store<f32>(var_r31 + 8, temp_f12); gabi::store<f32>(var_r31, temp_f12); gabi::store<f32>(var_r31 + 4, temp_f12);
    }
    return var_r31;
}

VERIFY(0x0235C32C, func_0235C32C);
