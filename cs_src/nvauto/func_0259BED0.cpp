#include "paintsplash.h"

static s32 func_0259BED0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0259BED0, s32, arg0, arg1);
    f32 temp_f0;
    f32 temp_f13;
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x64)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0259B168, var_r31, arg1);
        temp_f0 = gabi::load<f32>(0x10086218u);
        gabi::store<s32>(var_r31 + 0x48, 0x10086230);
        temp_f13 = gabi::load<f32>(0x10086214u);
        gabi::store<f32>(var_r31 + 0x54, temp_f0); gabi::store<f32>(var_r31 + 0x58, temp_f13); gabi::store<f32>(var_r31 + 0x4C, temp_f13); gabi::store<f32>(var_r31 + 0x5C, temp_f0); gabi::store<f32>(var_r31 + 0x60, temp_f0); gabi::store<f32>(var_r31 + 0x50, temp_f0);
    }
    return var_r31;
}

VERIFY(0x0259BED0, func_0259BED0);
