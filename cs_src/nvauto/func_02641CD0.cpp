#include "paintsplash.h"

static void func_02641CD0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02641CD0, void, arg0, arg1, arg2);
    f32 temp_f30;
    f32 temp_f31;
    u32 var_r26;
    s32 temp_r24;
    s32 temp_r25;
    s32 var_r23;
    u32 temp_r3;
    f32 sp10;
    f32 spC;
    f32 sp8;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x02640D5C, arg0, arg1, arg2);
    if (arg1 == 8) {
        temp_f30 = gabi::load<f32>(0x100933F4u); temp_f31 = gabi::load<f32>(0x100933D0u); var_r26 = (u32)(arg0 + 0x34); var_r23 = 2;
        do {
            var_r26 += 4;
            temp_r24 = gabi::load<s32>(var_r26);
            callRet0 = gabi::call<s32>(0x02660E04, temp_r24);
            temp_r25 = gabi::load<s32>(callRet0 + 0x78);
            callRet1 = gabi::call<s32>(0x02660E04, temp_r24);
            gabi::call<void>(0x0238DCCC, callRet1, 0x10093568, 0, 0);
            temp_r3 = (u32)gabi::call<s32>(0x02640834, arg0);
            sp8 = gabi::load<f32>(temp_r3); spC = gabi::load<f32>(temp_r3 + 4); sp10 = gabi::load<f32>(temp_r3 + 8);
            gabi::call<void>(0x025A1BC0, 0x10093570, 0x10093570, 0, 0x21, sp8, spC, sp10, temp_f30, temp_f30, temp_f31);
            gabi::call<void>(0x02358538, temp_r25, 1, temp_f30);
            var_r23 -= 1;
        } while (var_r23 != 0);
    }
}

VERIFY(0x02641CD0, func_02641CD0);
