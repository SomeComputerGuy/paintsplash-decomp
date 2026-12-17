#include "paintsplash.h"

static void func_022BDB9C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022BDB9C, void, arg0, arg1);
    s32 temp_r31;
    u32 var_r7;
    u32 var_r8;
    u8 temp_r10;
    u8 temp_r9;
    u32 temp_r3;

    temp_r31 = gabi::load<s32>(gabi::call<s32>(0x022076F0, arg1) + 8);
    var_r7 = (u32)(arg0 + 0x784F);
    var_r8 = (u32)(temp_r31 - 1);
loop_1:
    var_r7 += 1;
    temp_r9 = gabi::load<u8>(var_r7);
    var_r8 += 1;
    temp_r10 = gabi::load<u8>(var_r8);
    if (temp_r9 == temp_r10) {
        if (temp_r9 != 0) {
            goto loop_1;
        }
    }
    if (temp_r9 - temp_r10 != 0) {
        gabi::call<s32>(0x022BDAD4, arg0, 0);
        gabi::call<s32>(0x02746684, arg0 + 0x7850, temp_r31);
        gabi::call<s32>(0x022BDB50, arg0, arg1);
        temp_r3 = gabi::load<u32>(arg0 + 0x784C);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xAB024) + 0x2C), temp_r3);
        gabi::call<s32>(0x022BA7FC, (s32)gabi::load<u32>(arg0 + 0x784C));
    }
}

VERIFY(0x022BDB9C, func_022BDB9C);
