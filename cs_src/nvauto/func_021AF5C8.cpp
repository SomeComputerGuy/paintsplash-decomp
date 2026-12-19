#include "paintsplash.h"

static void func_021AF5C8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021AF5C8, void, arg0, arg1, arg2);
    gabi::NativeFrame<0xC8u> frame;
    s32 temp_r0;
    s32 temp_r12;
    s32 temp_r24;
    s32 temp_r24_2;
    s32 temp_r26;
    s32 temp_r26_2;
    s32 temp_r26_3;
    s32 temp_r28;
    s32 temp_r28_2;
    s32 temp_r28_3;
    s32 temp_r28_4;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r9;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 var_r25;
    u32 temp_r4;
    u32 temp_r4_2;
    u32 temp_r8;
    u32 temp_r8_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;
    u32 temp_retR4;
    u32 temp_ret_2R4;

    temp_r12 = gabi::load<s32>(arg0 + 0x204); temp_r0 = gabi::load<s32>(arg0 + 0x200);
    gabi::store<f32>(arg0 + 0x130, gabi::load<f32>(0x10020C50u));
    gabi::store<s32>(arg0 + 0x200, temp_r0); gabi::store<s32>(arg0 + 0x204, (s32)(temp_r12 & 0xFEFFFFFFu));
    gabi::call<void>(0x021AC3DC, arg0);
    callRet0 = gabi::call<s32>(0x021ADC64, arg0);
    if (callRet0 == 0) {
        var_r25 = arg0 + 0x2FD0;
        if ((s32)gabi::load<u8>(arg0 + 0x3038) != 0) {
            callRet1 = gabi::call<s32>(0x021ADAA0, arg0);
            gabi::call<void>(0x021ADA50, (s32)(frame + 0x48), callRet1, 0x10020CA0);
            temp_r26 = gabi::call<s32>(0x02414A40, var_r25);
            gabi::call<void>(0x021ADAB8, (s32)(frame + 0x68), var_r25 + 0x68);
            gabi::store<s32>((frame + 0x20), gabi::load<s32>(temp_r26 + 0x28)); gabi::store<s32>((frame + 0x24), gabi::load<s32>(temp_r26 + 0x2C));
            temp_r26_2 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x48));
            callRet2 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x68));
            temp_ret = gabi::call<s32>(0x0211BCFC, gabi::load<s32>(0x100B5F3Cu), temp_r26_2, (s32)(frame + 0x20), callRet2, 0, 0x8000, 0); temp_retR4 = gabi::cpu->r[4];
            temp_r3 = temp_ret; temp_r4 = temp_retR4;
            gabi::store<s32>(var_r25 + 0x220, temp_r3); gabi::store<u32>(var_r25 + 0x224, temp_r4);
            gabi::call<void>(0x02011918, (s32)(frame + 0x68), 1, 0);
            gabi::call<void>(0x02011918, (s32)(frame + 0x48), 1, 0);
            temp_r28 = gabi::call<s32>(0x02414A40, var_r25 + 0x220);
            gabi::call<void>(0x0212EAC8, gabi::load<s32>(arg0 + 0x1E0), (s32)(frame + 0x38), gabi::load<s32>(var_r25 + 0x434));
            temp_r8 = gabi::load<u32>(temp_r28 + 0x6C);
            gabi::store<s32>(temp_r8 + 0x10, gabi::load<s32>((frame + 0x38))); gabi::store<s32>(temp_r8 + 0x14, gabi::load<s32>((frame + 0x3C)));
            callRet3 = gabi::call<s32>(0x02414A40, var_r25 + 0x220);
            temp_r28_2 = gabi::load<s32>(callRet3 + 0x30);
            temp_r30 = gabi::call<s32>(0x0211E278, (s32)(frame + 0x88), arg1);
            gabi::call<void>(0x02115570, temp_r28_2);
            gabi::call<void>(0x02011D3C, (s32)gabi::cpu->r[3], temp_r30, 0, -1);
            goto block_4;
        }
    } else {
        callRet4 = gabi::call<s32>(0x021ADAA0, arg0);
        gabi::call<void>(0x021ADA50, (s32)(frame + 0x48), callRet4, 0x10020C98);
        var_r25 = arg0 + 0x2FD0;
        temp_r24 = gabi::call<s32>(0x02414A40, var_r25);
        gabi::call<void>(0x021ADAB8, (s32)(frame + 0x68), 0x10020C98);
        gabi::store<s32>((frame + 0x28), gabi::load<s32>(temp_r24 + 0x28)); gabi::store<s32>((frame + 0x2C), gabi::load<s32>(temp_r24 + 0x2C));
        temp_r24_2 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x48));
        temp_r26_3 = gabi::call<s32>(0x02006A50, gabi::load<s32>(arg0 + 0x3360));
        temp_r9 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x68));
        temp_ret_2 = gabi::call<s32>(0x0211C2E8, gabi::load<s32>(0x100B5F3Cu), temp_r24_2, (s32)(frame + 0x28), temp_r26_3, var_r25 + 0x394, var_r25 + 0x3B4, temp_r9, 0); temp_ret_2R4 = gabi::cpu->r[4];
        temp_r3_2 = temp_ret_2; temp_r4_2 = temp_ret_2R4;
        gabi::store<s32>(arg0 + 0x31F0, temp_r3_2); gabi::store<u32>(arg0 + 0x31F4, temp_r4_2);
        gabi::call<void>(0x02011918, (s32)(frame + 0x68), 1, 0);
        gabi::call<void>(0x02011918, (s32)(frame + 0x48), 1, 0);
        temp_r28_3 = gabi::call<s32>(0x02414A40, var_r25 + 0x220);
        gabi::call<void>(0x0212EAC8, gabi::load<s32>(arg0 + 0x1E0), (s32)(frame + 0x38), gabi::load<s32>(arg0 + 0x3404));
        temp_r8_2 = gabi::load<u32>(temp_r28_3 + 0x6C);
        gabi::store<s32>(temp_r8_2 + 0x10, gabi::load<s32>((frame + 0x38))); gabi::store<s32>(temp_r8_2 + 0x14, gabi::load<s32>((frame + 0x3C)));
        callRet5 = gabi::call<s32>(0x02414A40, var_r25 + 0x220);
        temp_r28_4 = gabi::load<s32>(callRet5 + 0x30);
        temp_r30_2 = gabi::call<s32>(0x0211E278, (s32)(frame + 0x88), arg1);
        gabi::call<void>(0x02115570, temp_r28_4);
        gabi::call<void>(0x02011D3C, (s32)gabi::cpu->r[3], temp_r30_2, 0, -1);
block_4:
        gabi::call<void>(0x02011918, (s32)(frame + 0x88), 1, 0);
        callRet6 = gabi::call<s32>(0x02414A40, var_r25 + 0x220);
        callRet7 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet6 + 0x30) + 0x10);
        gabi::store<s32>(callRet7, arg2);
        callRet8 = gabi::call<s32>(0x02414A40, var_r25 + 0x220);
        gabi::call<void>(0x021162AC, callRet8, gabi::load<s32>(gabi::load<s32>(arg0 + 0x1E0) + 0xA0));
        gabi::store<s32>((frame + 0x34), gabi::load<s32>(var_r25 + 0x224)); gabi::store<s32>((frame + 0x30), gabi::load<s32>(var_r25 + 0x220));
        gabi::call<void>(0x0211D010, gabi::load<s32>(0x100B5F3Cu), (s32)(frame + 0x30));
    }
}

VERIFY(0x021AF5C8, func_021AF5C8);
