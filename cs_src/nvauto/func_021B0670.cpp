#include "paintsplash.h"

static void func_021B0670(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021B0670, void, arg0, arg1, arg2);
    gabi::NativeFrame<0xD0u> frame;
    f32 temp_f0;
    f32 temp_f0_2;
    s32 temp_r24;
    s32 temp_r24_2;
    s32 temp_r26;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r31_3;
    s32 temp_r31_4;
    s32 temp_r31_5;
    s32 temp_r31_6;
    s32 temp_r31_7;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r9;
    s32 temp_ret;
    s32 temp_ret_2;
    u32 temp_r4;
    u32 temp_r4_2;
    u32 temp_r12;
    u32 temp_r12_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;
    s32 callRet9;
    s32 callRet10;
    u32 temp_retR4;
    u32 temp_ret_2R4;

    temp_r26 = arg0 + 0x2FD0;
    if ((s32)gabi::load<u8>(arg0 + 0x291B) != 0) {
        gabi::store<u8>(arg0 + 0x291B, 0u);
        gabi::call<void>(0x021AC5C4, arg0);
        temp_f0 = gabi::load<f32>(0x10020C50u); temp_r5 = (s32)(gabi::load<s32>(arg0 + 0x204) & 0xFEFFFFFFu);
        gabi::store<s32>(arg0 + 0x200, gabi::load<s32>(arg0 + 0x200));
        gabi::store<s32>(arg0 + 0x204, temp_r5); gabi::store<f32>(arg0 + 0x130, temp_f0);
        callRet0 = gabi::call<s32>(0x021ADC64, arg0);
        if (callRet0 != 0) {
            goto block_2;
        }
        goto block_5;
    }
    gabi::store<s32>((frame + 0x24), gabi::load<s32>(arg0 + 0x321C)); gabi::store<s32>((frame + 0x20), gabi::load<s32>(arg0 + 0x3218));
    callRet1 = gabi::call<s32>(0x02114CE4, gabi::load<s32>(0x100B5F3Cu), (s32)(frame + 0x20));
    if (callRet1 == 0) {
        temp_f0_2 = gabi::load<f32>(0x10020C50u); temp_r5_2 = (s32)(gabi::load<s32>(arg0 + 0x204) & 0xFEFFFFFFu);
        gabi::store<s32>(arg0 + 0x200, gabi::load<s32>(arg0 + 0x200));
        gabi::store<s32>(arg0 + 0x204, temp_r5_2); gabi::store<f32>(arg0 + 0x130, temp_f0_2);
        callRet2 = gabi::call<s32>(0x021ADC64, arg0);
        if (callRet2 == 0) {
block_5:
            if ((s32)gabi::load<u8>(temp_r26 + 0x108) != 0) {
                callRet3 = gabi::call<s32>(0x021ADAA0, arg0);
                gabi::call<void>(0x021ADA50, (s32)(frame + 0x50), callRet3, 0x10020CD0);
                temp_r31 = gabi::call<s32>(0x02414A40, temp_r26);
                gabi::call<void>(0x021ADAB8, (s32)(frame + 0x70), temp_r26 + 0x108);
                gabi::store<s32>((frame + 0x28), gabi::load<s32>(temp_r31 + 0x28)); gabi::store<s32>((frame + 0x2C), gabi::load<s32>(temp_r31 + 0x2C));
                temp_r31_2 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x50));
                callRet4 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x70));
                temp_ret = gabi::call<s32>(0x0211BCFC, gabi::load<s32>(0x100B5F3Cu), temp_r31_2, (s32)(frame + 0x28), callRet4, 0, 0x8000, 0); temp_retR4 = gabi::cpu->r[4];
                temp_r3 = temp_ret; temp_r4 = temp_retR4;
                gabi::store<s32>(temp_r26 + 0x248, temp_r3); gabi::store<u32>(temp_r26 + 0x24C, temp_r4);
                gabi::call<void>(0x02011918, (s32)(frame + 0x70), 1, 0);
                gabi::call<void>(0x02011918, (s32)(frame + 0x50), 1, 0);
                temp_r31_3 = gabi::call<s32>(0x02414A40, temp_r26 + 0x248);
                gabi::call<void>(0x0212EAC8, gabi::load<s32>(arg0 + 0x1E0), (s32)(frame + 0x40), gabi::load<s32>(temp_r26 + 0x434));
                temp_r12 = gabi::load<u32>(temp_r31_3 + 0x6C);
                gabi::store<s32>(temp_r12 + 0x10, gabi::load<s32>((frame + 0x40))); gabi::store<s32>(temp_r12 + 0x14, gabi::load<s32>((frame + 0x44)));
                callRet5 = gabi::call<s32>(0x02414A40, temp_r26 + 0x248);
                temp_r29 = gabi::load<s32>(callRet5 + 0x30);
                temp_r31_4 = gabi::call<s32>(0x0211E278, (s32)(frame + 0x90), arg1);
                gabi::call<void>(0x02115570, temp_r29);
                gabi::call<void>(0x02011D3C, (s32)gabi::cpu->r[3], temp_r31_4, 0, -1);
                goto block_7;
            }
        } else {
block_2:
            callRet6 = gabi::call<s32>(0x021ADAA0, arg0);
            gabi::call<void>(0x021ADA50, (s32)(frame + 0x50), callRet6, 0x10020CD0);
            temp_r24 = gabi::call<s32>(0x02414A40, temp_r26);
            gabi::call<void>(0x021ADAB8, (s32)(frame + 0x70), 0x10020CD0);
            gabi::store<s32>((frame + 0x30), gabi::load<s32>(temp_r24 + 0x28)); gabi::store<s32>((frame + 0x34), gabi::load<s32>(temp_r24 + 0x2C));
            temp_r24_2 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x50));
            temp_r31_5 = gabi::call<s32>(0x02006A50, gabi::load<s32>(temp_r26 + 0x390));
            temp_r9 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x70));
            temp_ret_2 = gabi::call<s32>(0x0211C2E8, gabi::load<s32>(0x100B5F3Cu), temp_r24_2, (s32)(frame + 0x30), temp_r31_5, temp_r26 + 0x394, temp_r26 + 0x3B4, temp_r9, 0); temp_ret_2R4 = gabi::cpu->r[4];
            temp_r3_2 = temp_ret_2; temp_r4_2 = temp_ret_2R4;
            gabi::store<s32>(temp_r26 + 0x248, temp_r3_2); gabi::store<u32>(temp_r26 + 0x24C, temp_r4_2);
            gabi::call<void>(0x02011918, (s32)(frame + 0x70), 1, 0);
            gabi::call<void>(0x02011918, (s32)(frame + 0x50), 1, 0);
            temp_r31_6 = gabi::call<s32>(0x02414A40, temp_r26 + 0x248);
            gabi::call<void>(0x0212EAC8, gabi::load<s32>(arg0 + 0x1E0), (s32)(frame + 0x40), gabi::load<s32>(temp_r26 + 0x434));
            temp_r12_2 = gabi::load<u32>(temp_r31_6 + 0x6C);
            gabi::store<s32>(temp_r12_2 + 0x10, gabi::load<s32>((frame + 0x40))); gabi::store<s32>(temp_r12_2 + 0x14, gabi::load<s32>((frame + 0x44)));
            callRet7 = gabi::call<s32>(0x02414A40, temp_r26 + 0x248);
            temp_r29_2 = gabi::load<s32>(callRet7 + 0x30);
            temp_r31_7 = gabi::call<s32>(0x0211E278, (s32)(frame + 0x90), arg1);
            gabi::call<void>(0x02115570, temp_r29_2);
            gabi::call<void>(0x02011D3C, (s32)gabi::cpu->r[3], temp_r31_7, 0, -1);
block_7:
            gabi::call<void>(0x02011918, (s32)(frame + 0x90), 1, 0);
            callRet8 = gabi::call<s32>(0x02414A40, temp_r26 + 0x248);
            callRet9 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet8 + 0x30) + 0x10);
            gabi::store<s32>(callRet9, arg2);
            callRet10 = gabi::call<s32>(0x02414A40, temp_r26 + 0x248);
            gabi::call<void>(0x021162AC, callRet10, gabi::load<s32>(gabi::load<s32>(arg0 + 0x1E0) + 0xA0));
            gabi::store<u32>((frame + 0x3C), gabi::load<u32>(temp_r26 + 0x24C)); gabi::store<s32>((frame + 0x38), gabi::load<s32>(temp_r26 + 0x248));
            gabi::call<void>(0x0211D010, gabi::load<s32>(0x100B5F3Cu), (s32)(frame + 0x38));
        }
    }
}

VERIFY(0x021B0670, func_021B0670);
