#include "paintsplash.h"

static void func_021B1360(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x021B1360, void, arg0, arg1, arg2, arg3, arg4);
    gabi::NativeFrame<0xA8u> frame;
    s32 temp_r0;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r6;
    s32 temp_r9;
    s32 temp_ret;
    u32 temp_r12;
    u32 spC;
    s32 sp8;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    u32 temp_retR4;

    temp_r0 = gabi::load<s32>(arg0 + 0x204); temp_r9 = gabi::load<s32>(arg0 + 0x200);
    gabi::store<f32>(arg0 + 0x130, gabi::load<f32>(0x10020C50u));
    gabi::store<s32>(arg0 + 0x200, temp_r9); gabi::store<s32>(arg0 + 0x204, (s32)(temp_r0 & 0xFEFFFFFFu));
    gabi::call<void>(0x021AC3DC, arg0);
    gabi::call<void>(0x021AC76C, arg0);
    gabi::call<void>(0x021AC6E4, arg0);
    gabi::call<void>(0x021AC5C4, arg0);
    callRet0 = gabi::call<s32>(0x021ADAA0, arg0);
    gabi::call<void>(0x021ADA50, (s32)(frame + 0x30), callRet0, 0x10020CF4);
    gabi::call<void>(0x021ADAB8, (s32)(frame + 0x50), arg2);
    temp_r31 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x30));
    temp_r6 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x50));
    gabi::store<s32>((frame + 0x10), gabi::load<s32>(arg1)); gabi::store<s32>((frame + 0x14), gabi::load<s32>(arg1 + 4));
    temp_ret = gabi::call<s32>(0x0211BCFC, gabi::load<s32>(0x100B5F3Cu), temp_r31, (s32)(frame + 0x10), temp_r6, 0, 0x8000, 0); temp_retR4 = gabi::cpu->r[4];
    sp8 = temp_ret; spC = temp_retR4;
    gabi::store<s32>(arg0 + 0x3220, sp8); temp_r31_2 = arg0 + 0x3220; gabi::store<u32>(arg0 + 0x3224, spC);
    gabi::call<void>(0x02011918, (s32)(frame + 0x50), 1, 0);
    gabi::call<void>(0x02011918, (s32)(frame + 0x30), 1, 0);
    temp_r29 = gabi::call<s32>(0x02414A40, temp_r31_2);
    gabi::call<void>(0x0212EAC8, gabi::load<s32>(arg0 + 0x1E0), (s32)(frame + 0x20), gabi::load<s32>(arg0 + 0x3404));
    temp_r12 = gabi::load<u32>(temp_r29 + 0x6C);
    gabi::store<s32>(temp_r12 + 0x10, gabi::load<s32>((frame + 0x20))); gabi::store<s32>(temp_r12 + 0x14, gabi::load<s32>((frame + 0x24)));
    callRet1 = gabi::call<s32>(0x02414A40, temp_r31_2);
    temp_r29_2 = gabi::load<s32>(callRet1 + 0x30);
    temp_r30 = gabi::call<s32>(0x0211E278, (s32)(frame + 0x70), arg3);
    gabi::call<void>(0x02115570, temp_r29_2);
    gabi::call<void>(0x02011D3C, (s32)gabi::cpu->r[3], temp_r30, 0, -1);
    gabi::call<void>(0x02011918, (s32)(frame + 0x70), 1, 0);
    callRet2 = gabi::call<s32>(0x02414A40, temp_r31_2);
    callRet3 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet2 + 0x30) + 0x10);
    gabi::store<s32>(callRet3, arg4);
    callRet4 = gabi::call<s32>(0x02414A40, temp_r31_2);
    gabi::call<void>(0x021162AC, callRet4, gabi::load<s32>(gabi::load<s32>(arg0 + 0x1E0) + 0xA0));
    gabi::store<u32>((frame + 0x1C), gabi::load<u32>(arg0 + 0x3224)); gabi::store<s32>((frame + 0x18), gabi::load<s32>(arg0 + 0x3220));
    gabi::call<void>(0x0211D010, gabi::load<s32>(0x100B5F3Cu), (s32)(frame + 0x18));
}

VERIFY(0x021B1360, func_021B1360);
