#include "paintsplash.h"

static void func_021C30A0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021C30A0, void, arg0);
    gabi::NativeFrame<0xC0u> frame;
    s32 temp_r25;
    s32 temp_r25_2;
    s32 temp_r26;
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r31_3;
    s32 temp_r31_4;
    s32 temp_r31_5;
    s32 temp_r31_6;
    s32 temp_r31_7;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 temp_r4_3;
    s32 temp_r9;
    s32 temp_ret;
    s32 temp_ret_2;
    u32 temp_r4_2;
    u32 temp_r4_4;
    u32 temp_r28;
    u32 temp_r5;
    u32 temp_r5_2;
    u32 temp_r6;
    u32 temp_r6_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    u32 temp_retR4;
    u32 temp_ret_2R4;

    temp_r28 = (u32)(arg0 + 0x2BC8); temp_r26 = gabi::load<s32>(arg0 + 0x2BC8);
    callRet0 = gabi::call<s32>(0x021C3064, arg0);
    if (callRet0 == 0) {
        gabi::store<f32>(arg0 + 0x130, gabi::load<f32>(0x100214B8u));
        gabi::call<void>(0x021BC314, arg0);
        gabi::call<void>(0x021BC39C, arg0);
        gabi::call<void>(0x021BC424, arg0);
        callRet1 = gabi::call<s32>(0x021ADC64, temp_r26);
        if (callRet1 == 0) {
            temp_r4 = gabi::call<s32>(0x021ADAA0, temp_r26);
            callRet2 = gabi::call<s32>(0x021BF57C, arg0);
            gabi::call<void>(0x021C2000, (s32)(frame + 0x60), temp_r4, callRet2, 0x100214EC);
            gabi::store<s32>((frame + 0x20), gabi::load<s32>(temp_r26 + 0x2FD0)); gabi::store<s32>((frame + 0x24), gabi::load<s32>(temp_r26 + 0x2FD4));
            temp_r31 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x20));
            gabi::call<void>(0x021C2058, (s32)(frame + 0x80), temp_r26 + 0x3138);
            gabi::store<s32>((frame + 0x28), gabi::load<s32>(temp_r31 + 0x28)); gabi::store<s32>((frame + 0x2C), gabi::load<s32>(temp_r31 + 0x2C));
            temp_r31_2 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x60));
            callRet3 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x80));
            temp_ret = gabi::call<s32>(0x0211BCFC, gabi::load<s32>(0x100B5F3Cu), temp_r31_2, (s32)(frame + 0x28), callRet3, 0, 0x8000, 0); temp_retR4 = gabi::cpu->r[4];
            temp_r3 = temp_ret; temp_r4_2 = temp_retR4;
            gabi::store<s32>(temp_r28 + 0x498, temp_r3); gabi::store<u32>(temp_r28 + 0x49C, temp_r4_2);
            gabi::call<void>(0x02011918, (s32)(frame + 0x80), 1, 0);
            gabi::call<void>(0x02011918, (s32)(frame + 0x60), 1, 0);
            temp_r31_3 = gabi::call<s32>(0x02414A40, (s32)(temp_r28 + 0x498));
            gabi::call<void>(0x0212EAC8, gabi::load<s32>(arg0 + 0x1E0), (s32)(frame + 0x40), gabi::load<s32>(gabi::load<s32>(arg0 + 0x2BC8) + 0x3404));
            temp_r5 = gabi::load<u32>(temp_r31_3 + 0x6C);
            gabi::store<s32>(temp_r5 + 0x10, gabi::load<s32>((frame + 0x40))); gabi::store<s32>(temp_r5 + 0x14, gabi::load<s32>((frame + 0x44)));
            temp_r31_4 = gabi::call<s32>(0x02414A40, (s32)(temp_r28 + 0x498));
            gabi::call<void>(0x021AE8C8, temp_r26, (s32)(frame + 0x50), gabi::load<s32>(temp_r28 + 8));
            temp_r6 = gabi::load<u32>(temp_r31_4 + 0x6C);
            gabi::store<s32>(temp_r6 + 0x20, gabi::load<s32>((frame + 0x50))); gabi::store<s32>(temp_r6 + 0x24, gabi::load<s32>((frame + 0x54)));
            callRet4 = gabi::call<s32>(0x02414A40, (s32)(temp_r28 + 0x498));
            gabi::call<void>(0x021162AC, callRet4, gabi::load<s32>(gabi::load<s32>(arg0 + 0x1E0) + 0xA0));
            gabi::store<u32>((frame + 0x3C), gabi::load<u32>(temp_r28 + 0x49C)); gabi::store<s32>((frame + 0x38), gabi::load<s32>(temp_r28 + 0x498));
            gabi::call<void>(0x0211D010, gabi::load<s32>(0x100B5F3Cu), (s32)(frame + 0x38));
            return;
        }
        temp_r4_3 = gabi::call<s32>(0x021ADAA0, temp_r26);
        callRet5 = gabi::call<s32>(0x021BF57C, arg0);
        gabi::call<void>(0x021C2000, (s32)(frame + 0x60), temp_r4_3, callRet5, 0x100214EC);
        gabi::store<s32>((frame + 0x20), gabi::load<s32>(temp_r26 + 0x2FD0)); gabi::store<s32>((frame + 0x24), gabi::load<s32>(temp_r26 + 0x2FD4));
        temp_r25 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x20));
        gabi::call<void>(0x021C2058, (s32)(frame + 0x80), 0x100214EC);
        gabi::store<s32>((frame + 0x30), gabi::load<s32>(temp_r25 + 0x28)); gabi::store<s32>((frame + 0x34), gabi::load<s32>(temp_r25 + 0x2C));
        temp_r25_2 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x60));
        temp_r31_5 = gabi::call<s32>(0x02006A50, gabi::load<s32>(temp_r26 + 0x3360));
        temp_r9 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x80));
        temp_ret_2 = gabi::call<s32>(0x0211C2E8, gabi::load<s32>(0x100B5F3Cu), temp_r25_2, (s32)(frame + 0x30), temp_r31_5, temp_r26 + 0x3364, temp_r26 + 0x3384, temp_r9, 0); temp_ret_2R4 = gabi::cpu->r[4];
        temp_r3_2 = temp_ret_2; temp_r4_4 = temp_ret_2R4;
        gabi::store<s32>(temp_r28 + 0x498, temp_r3_2); gabi::store<u32>(temp_r28 + 0x49C, temp_r4_4);
        gabi::call<void>(0x02011918, (s32)(frame + 0x80), 1, 0);
        gabi::call<void>(0x02011918, (s32)(frame + 0x60), 1, 0);
        temp_r31_6 = gabi::call<s32>(0x02414A40, (s32)(temp_r28 + 0x498));
        gabi::call<void>(0x0212EAC8, gabi::load<s32>(arg0 + 0x1E0), (s32)(frame + 0x40), gabi::load<s32>(gabi::load<s32>(arg0 + 0x2BC8) + 0x3404));
        temp_r5_2 = gabi::load<u32>(temp_r31_6 + 0x6C);
        gabi::store<s32>(temp_r5_2 + 0x10, gabi::load<s32>((frame + 0x40))); gabi::store<s32>(temp_r5_2 + 0x14, gabi::load<s32>((frame + 0x44)));
        temp_r31_7 = gabi::call<s32>(0x02414A40, (s32)(temp_r28 + 0x498));
        gabi::call<void>(0x021AE8C8, temp_r26, (s32)(frame + 0x50), gabi::load<s32>(temp_r28 + 8));
        temp_r6_2 = gabi::load<u32>(temp_r31_7 + 0x6C);
        gabi::store<s32>(temp_r6_2 + 0x20, gabi::load<s32>((frame + 0x50))); gabi::store<s32>(temp_r6_2 + 0x24, gabi::load<s32>((frame + 0x54)));
        callRet6 = gabi::call<s32>(0x02414A40, (s32)(temp_r28 + 0x498));
        gabi::call<void>(0x021162AC, callRet6, gabi::load<s32>(gabi::load<s32>(arg0 + 0x1E0) + 0xA0));
        gabi::store<u32>((frame + 0x3C), gabi::load<u32>(temp_r28 + 0x49C)); gabi::store<s32>((frame + 0x38), gabi::load<s32>(temp_r28 + 0x498));
        gabi::call<void>(0x0211D010, gabi::load<s32>(0x100B5F3Cu), (s32)(frame + 0x38));
    }
}

VERIFY(0x021C30A0, func_021C30A0);
