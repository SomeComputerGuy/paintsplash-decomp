#include "paintsplash.h"

static void func_021AFEFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x021AFEFC, void, arg0, arg1, arg2, arg3);
    gabi::NativeFrame<0xB0u> frame;
    s32 temp_r25;
    s32 temp_r27;
    s32 temp_r28;
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r31_3;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_ret;
    u32 temp_r9;
    u32 spC;
    s32 sp8;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    u32 temp_retR4;

    temp_r8 = gabi::load<s32>(arg0 + 0x204); temp_r7 = gabi::load<s32>(arg0 + 0x200);
    gabi::store<f32>(arg0 + 0x130, gabi::load<f32>(0x10020C50u));
    gabi::store<s32>(arg0 + 0x200, temp_r7); gabi::store<s32>(arg0 + 0x204, (s32)(temp_r8 & 0xFEFFFFFFu));
    gabi::call<void>(0x021AC464, arg0);
    callRet0 = gabi::call<s32>(0x021ADAA0, arg0);
    gabi::call<void>(0x021ADA50, (s32)(frame + 0x30), callRet0, 0x10020CB8);
    temp_r27 = arg0 + 0x2FD0;
    temp_r28 = gabi::call<s32>(0x02414A40, temp_r27);
    gabi::call<void>(0x021ADAB8, (s32)(frame + 0x50), arg1);
    gabi::store<s32>((frame + 0x10), gabi::load<s32>(temp_r28 + 0x28)); gabi::store<s32>((frame + 0x14), gabi::load<s32>(temp_r28 + 0x2C));
    temp_r31 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x30));
    callRet1 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x50));
    temp_ret = gabi::call<s32>(0x0211BCFC, gabi::load<s32>(0x100B5F3Cu), temp_r31, (s32)(frame + 0x10), callRet1, 0, 0x8000, 0); temp_retR4 = gabi::cpu->r[4];
    sp8 = temp_ret; spC = temp_retR4;
    gabi::store<s32>(arg0 + 0x3208, sp8); gabi::store<u32>(arg0 + 0x320C, spC);
    gabi::call<void>(0x02011918, (s32)(frame + 0x50), 1, 0);
    gabi::call<void>(0x02011918, (s32)(frame + 0x30), 1, 0);
    temp_r31_2 = gabi::call<s32>(0x02414A40, temp_r27 + 0x238);
    gabi::call<void>(0x0212EAC8, gabi::load<s32>(arg0 + 0x1E0), (s32)(frame + 0x20), gabi::load<s32>(arg0 + 0x3404));
    temp_r9 = gabi::load<u32>(temp_r31_2 + 0x6C);
    gabi::store<s32>(temp_r9 + 0x10, gabi::load<s32>((frame + 0x20))); gabi::store<s32>(temp_r9 + 0x14, gabi::load<s32>((frame + 0x24)));
    callRet2 = gabi::call<s32>(0x02414A40, temp_r27 + 0x238);
    temp_r25 = gabi::load<s32>(callRet2 + 0x30);
    temp_r31_3 = gabi::call<s32>(0x0211E278, (s32)(frame + 0x70), arg2);
    gabi::call<void>(0x02115570, temp_r25);
    gabi::call<void>(0x02011D3C, (s32)gabi::cpu->r[3], temp_r31_3, 0, -1);
    gabi::call<void>(0x02011918, (s32)(frame + 0x70), 1, 0);
    callRet3 = gabi::call<s32>(0x02414A40, temp_r27 + 0x238);
    callRet4 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet3 + 0x30) + 0x10);
    gabi::store<s32>(callRet4, arg3);
    callRet5 = gabi::call<s32>(0x02414A40, temp_r27 + 0x238);
    gabi::call<void>(0x021162AC, callRet5, gabi::load<s32>(gabi::load<s32>(arg0 + 0x1E0) + 0xA0));
    gabi::store<u32>((frame + 0x1C), gabi::load<u32>(arg0 + 0x320C)); gabi::store<s32>((frame + 0x18), gabi::load<s32>(arg0 + 0x3208));
    gabi::call<void>(0x0211D010, gabi::load<s32>(0x100B5F3Cu), (s32)(frame + 0x18));
}

VERIFY(0x021AFEFC, func_021AFEFC);
