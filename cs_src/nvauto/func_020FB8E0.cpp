#include "paintsplash.h"

static s32 func_020FB8E0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020FB8E0, s32, arg0, arg1);
    s32 var_r31;
    u32 temp_r5;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x10)), var_r31 == 0 == 0)) {
        gabi::store<s32>(var_r31, 0); gabi::store<s8>(var_r31 + 4, (s8)0);
        temp_r5 = gabi::load<u32>(arg1);
        if (temp_r5 <= 0xB) {
            gabi::call<void>(0x020FB848, var_r31, arg1 + 4, (s32)temp_r5);
        } else {
            gabi::call<void>(0x020FB848, var_r31, gabi::load<s32>(arg1 + 4), (s32)temp_r5);
        }
    }
    return var_r31;
}

VERIFY(0x020FB8E0, func_020FB8E0);
