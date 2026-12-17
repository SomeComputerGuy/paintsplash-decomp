#include "paintsplash.h"

static void func_022BE354(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022BE354, void, arg0, arg1);
    u32 var_r10;
    u32 var_r12;
    u8 temp_r0;
    u8 temp_r11;
    u32 temp_r3;

    var_r12 = (u32)(arg0 + 0x78CF);
    var_r10 = (u32)(arg1 - 1);
loop_1:
    var_r12 += 1;
    temp_r11 = gabi::load<u8>(var_r12);
    var_r10 += 1;
    temp_r0 = gabi::load<u8>(var_r10);
    if (temp_r11 == temp_r0) {
        if (temp_r11 != 0) {
            goto loop_1;
        }
    }
    if (temp_r11 - temp_r0 != 0) {
        gabi::call<s32>(0x022BDF10, arg0, 0);
        gabi::call<s32>(0x02746684, arg0 + 0x78D0, arg1);
        gabi::call<s32>(0x022BDF84, arg0, arg1);
        temp_r3 = gabi::load<u32>(arg0 + 0x784C);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xAB024) + 0x2C), temp_r3);
        gabi::call<s32>(0x022BA7DC, (s32)gabi::load<u32>(arg0 + 0x784C));
    }
}

VERIFY(0x022BE354, func_022BE354);
