#include "paintsplash.h"

static s32 func_021BAE6C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021BAE6C, s32, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r31;
    u32 var_r30;
    s32 callRet0;

    var_r31 = 0; var_r30 = 0x1Bu;
loop_1:
    temp_r3 = gabi::load<s32>(arg0 + 0x18 + var_r31);
    if (temp_r3 != 0) {
        temp_r3_2 = gabi::call<s32>(0x021348B0, temp_r3);
        callRet0 = gabi::call<s32>(0x021B5890, temp_r3_2);
        if (callRet0 == 0 && (gabi::call<s32>(0x021B24F8, temp_r3_2) != 0 || gabi::call<s32>(0x021B25D0, temp_r3_2) == 0 && (gabi::call<s32>(0x021B362C, temp_r3_2) != 0 || gabi::call<s32>(0x021B3704, temp_r3_2) != 0 || gabi::call<s32>(0x021B175C, temp_r3_2) != 0 || gabi::call<s32>(0x021B37DC, temp_r3_2) != 0 || gabi::call<s32>(0x021B3818, temp_r3_2) != 0 || gabi::call<s32>(0x021B3854, temp_r3_2) != 0))) {
            return 1;
        }
    }
    var_r30 -= 1;
    var_r31 += 4;
    if (var_r30 == 0) {
        return 0;
    }
    goto loop_1;
}

VERIFY(0x021BAE6C, func_021BAE6C);
