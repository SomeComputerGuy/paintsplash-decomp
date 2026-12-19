#include "paintsplash.h"

static s32 func_02377EEC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02377EEC, s32, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r30;
    s32 var_r31;
    s32 callRet0;

    temp_r3 = gabi::call<s32>(0x0269F600, arg0);
    temp_r3_2 = gabi::call<s32>(0x02414110, temp_r3 + 0x3C, 4);
    if (temp_r3_2 != 0) {
        gabi::store<s32>(temp_r3_2, 0);
        gabi::call<void>(0x026991D0, temp_r3_2 + 0x1C);
        var_r31 = temp_r3_2; gabi::store<s32>(temp_r3_2 + 0x30, 0); gabi::store<s32>(temp_r3_2 + 0x34, 0); gabi::store<s32>(temp_r3_2 + 0x38, 0);
        gabi::call<void>(0x0269F7FC, var_r31, arg0, temp_r3_2 + 0x3C, temp_r3);
        var_r30 = gabi::call<s32>(0x0269F9CC, var_r31);
        if (var_r30 != 0) {
            goto block_4;
        }
    } else {
        var_r31 = 0;
        gabi::call<void>(0x0269F7FC, 0, arg0, temp_r3_2 + 0x3C, temp_r3);
        var_r30 = gabi::call<s32>(0x0269F9CC, 0);
        if (var_r30 != 0) {
block_4:
            callRet0 = gabi::call<s32>(0x02414110, var_r30, 0x100);
            gabi::call<void>(0x0269FA14, var_r31, callRet0, var_r30);
        }
    }
    return var_r31;
}

VERIFY(0x02377EEC, func_02377EEC);
