#include "paintsplash.h"

static s32 func_0235C520(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0235C520, s32, arg0, arg1);
    f32 temp_f13;
    s32 var_r31;
    s32 callRet0;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x2C)), var_r31 == 0 == 0)) {
        gabi::store<s32>(var_r31 + 4, arg1);
        temp_f13 = gabi::load<f32>(0x10039A3Cu);
        gabi::store<f32>(var_r31 + 0x1C, temp_f13); gabi::store<s8>(var_r31 + 0x24, (s8)0); gabi::store<s32>(var_r31 + 0xC, 0); gabi::store<s32>(var_r31, 0); gabi::store<f32>(var_r31 + 0x20, temp_f13);
        gabi::store<f32>(var_r31 + 0x14, gabi::load<f32>(0x10039A38u));
        gabi::store<s32>(var_r31 + 8, 0);
        gabi::store<f32>(var_r31 + 0x18, gabi::load<f32>(0x10039B88u));
        callRet0 = gabi::call<s32>(0x0235C474, 0, var_r31 + 0x18, var_r31 + 0x1C, var_r31 + 0x20);
        gabi::store<s32>(var_r31 + 0x28, callRet0);
    }
    return var_r31;
}

VERIFY(0x0235C520, func_0235C520);
