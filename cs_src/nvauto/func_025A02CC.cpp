#include "paintsplash.h"

static s32 func_025A02CC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x025A02CC, s32, arg0, arg1, arg2);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 var_r31;
    s32 var_r3;
    s32 var_r3_2;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x40)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0259D7AC, var_r31, arg1, arg2);
        gabi::store<s32>(var_r31 + 0xC, 0x10086E64); gabi::store<s32>(var_r31 + 0x18, 0x10086ED4);
        var_r3 = gabi::call<s32>(0x02413DAC, 0x194);
        if (var_r3 != 0) {
            var_r3 = gabi::call<s32>(0x026EEAF8, var_r3);
        }
        gabi::store<s32>(var_r31 + 0x30, var_r3);
        temp_r3 = gabi::call<s32>(0x026EE820, var_r3);
        temp_r3_2 = gabi::call<s32>(0x025BFD04, arg1, temp_r3, 0x40);
        temp_r3_3 = gabi::load<s32>(var_r31 + 0x30);
        gabi::store<s32>(var_r31 + 0x34, temp_r3_2);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 0x10) + 0x3C), temp_r3_3, temp_r3_2, temp_r3);
        var_r3_2 = gabi::call<s32>(0x02413DAC, 0x194);
        if (var_r3_2 != 0) {
            var_r3_2 = gabi::call<s32>(0x026EEAF8, var_r3_2);
        }
        gabi::store<s32>(var_r31 + 0x38, var_r3_2);
        temp_r3_4 = gabi::call<s32>(0x026EE820, var_r3_2);
        temp_r3_5 = gabi::call<s32>(0x025BFD04, arg1, temp_r3_4, 0x40);
        temp_r3_6 = gabi::load<s32>(var_r31 + 0x38);
        gabi::store<s32>(var_r31 + 0x3C, temp_r3_5);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_6 + 0x10) + 0x3C), temp_r3_6, temp_r3_5, temp_r3_4);
    }
    return var_r31;
}

VERIFY(0x025A02CC, func_025A02CC);
