#include "paintsplash.h"

static s32 func_022B7CBC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022B7CBC, s32, arg0, arg1, arg2);
    s32 var_r31;
    u32 temp_r28;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0xAB028)), var_r31 == 0 == 0)) {
        gabi::store<s32>(var_r31 + 0xAB024, 0x1002F334);
        gabi::call<void>(0x02745FEC, var_r31, 0x200, 0x558, 0x022BA85C);
        gabi::store<s32>(var_r31 + 0xAB000, 0); temp_r28 = (u32)(var_r31 + 0xAB000);
        gabi::store<s32>(temp_r28 + 4, 0); gabi::store<s32>(temp_r28 + 8, 0); gabi::store<s32>(temp_r28 + 0xC, 0); gabi::store<s32>(temp_r28 + 0x10, 0); gabi::store<s32>(temp_r28 + 0x14, 0); gabi::store<s32>(temp_r28 + 0x18, arg1); gabi::store<s32>(temp_r28 + 0x1C, arg2); gabi::store<s8>(temp_r28 + 0x20, (s8)0);
        gabi::call<void>(0x022B7C44, var_r31);
    }
    return var_r31;
}

VERIFY(0x022B7CBC, func_022B7CBC);
