#include "paintsplash.h"

static void func_021B030C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021B030C, void, arg0, arg1, arg2);
    gabi::NativeFrame<0xD8u> frame;
    f32 temp_f0;
    s32 temp_r26;
    s32 temp_r26_2;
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
    s32 temp_r6;
    s32 temp_r9;
    s32 temp_ret;
    s32 temp_ret_2;
    u32 temp_r4;
    u32 temp_r4_2;
    u32 temp_r12;
    u32 temp_r12_2;
    u32 temp_r27;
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

    temp_r27 = (u32)(arg0 + 0x2FD0);
    callRet0 = gabi::call<s32>(0x02414A40, arg0 + 0x3418);
    if (callRet0 != 0) {
        gabi::store<s32>((frame + 0x48), gabi::load<s32>(temp_r27 + 0x448)); gabi::store<s32>((frame + 0x4C), gabi::load<s32>(temp_r27 + 0x44C)); gabi::store<s32>((frame + 0x50), gabi::load<s32>(temp_r27 + 0x450)); gabi::store<s32>((frame + 0x54), gabi::load<s32>(temp_r27 + 0x454));
        gabi::call<void>(0x025E5568, gabi::load<s32>(0x100B5F7Cu), (s32)(frame + 0x48));
    }
    gabi::store<s32>(temp_r27 + 0x448, 0);
    temp_f0 = gabi::load<f32>(0x10020C50u);
    gabi::store<s32>(temp_r27 + 0x44C, 0);
    temp_r5 = gabi::load<s32>(arg0 + 0x200);
    gabi::store<f32>(arg0 + 0x130, temp_f0);
    temp_r6 = gabi::load<s32>(arg0 + 0x204);
    gabi::store<s32>(arg0 + 0x200, temp_r5); gabi::store<s32>(arg0 + 0x204, (s32)(temp_r6 & 0xFEFFFFFFu));
    callRet1 = gabi::call<s32>(0x021B02D0, arg0);
    if (callRet1 == 0) {
        callRet2 = gabi::call<s32>(0x021ADC64, arg0);
        if (callRet2 == 0) {
            if ((s32)gabi::load<u8>(temp_r27 + 0xE8) != 0) {
                callRet3 = gabi::call<s32>(0x021ADAA0, arg0);
                gabi::call<void>(0x021ADA50, (s32)(frame + 0x58), callRet3, 0x10020CC8);
                temp_r31 = gabi::call<s32>(0x02414A40, (s32)temp_r27);
                gabi::call<void>(0x021ADAB8, (s32)(frame + 0x78), (s32)(temp_r27 + 0xE8));
                gabi::store<s32>((frame + 0x20), gabi::load<s32>(temp_r31 + 0x28)); gabi::store<s32>((frame + 0x24), gabi::load<s32>(temp_r31 + 0x2C));
                temp_r31_2 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x58));
                callRet4 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x78));
                temp_ret = gabi::call<s32>(0x0211BCFC, gabi::load<s32>(0x100B5F3Cu), temp_r31_2, (s32)(frame + 0x20), callRet4, 0, 0x8000, 0); temp_retR4 = gabi::cpu->r[4];
                temp_r3 = temp_ret; temp_r4 = temp_retR4;
                gabi::store<s32>(temp_r27 + 0x240, temp_r3); gabi::store<u32>(temp_r27 + 0x244, temp_r4);
                gabi::call<void>(0x02011918, (s32)(frame + 0x78), 1, 0);
                gabi::call<void>(0x02011918, (s32)(frame + 0x58), 1, 0);
                temp_r31_3 = gabi::call<s32>(0x02414A40, (s32)(temp_r27 + 0x240));
                gabi::call<void>(0x0212EAC8, gabi::load<s32>(arg0 + 0x1E0), (s32)(frame + 0x38), gabi::load<s32>(temp_r27 + 0x434));
                temp_r12 = gabi::load<u32>(temp_r31_3 + 0x6C);
                gabi::store<s32>(temp_r12 + 0x10, gabi::load<s32>((frame + 0x38))); gabi::store<s32>(temp_r12 + 0x14, gabi::load<s32>((frame + 0x3C)));
                callRet5 = gabi::call<s32>(0x02414A40, (s32)(temp_r27 + 0x240));
                temp_r29 = gabi::load<s32>(callRet5 + 0x30);
                temp_r31_4 = gabi::call<s32>(0x0211E278, (s32)(frame + 0x98), arg1);
                gabi::call<void>(0x02115570, temp_r29);
                gabi::call<void>(0x02011D3C, (s32)gabi::cpu->r[3], temp_r31_4, 0, -1);
                goto block_7;
            }
        } else {
            callRet6 = gabi::call<s32>(0x021ADAA0, arg0);
            gabi::call<void>(0x021ADA50, (s32)(frame + 0x58), callRet6, 0x10020CC8);
            temp_r26 = gabi::call<s32>(0x02414A40, (s32)temp_r27);
            gabi::call<void>(0x021ADAB8, (s32)(frame + 0x78), 0x10020CC8);
            gabi::store<s32>((frame + 0x28), gabi::load<s32>(temp_r26 + 0x28)); gabi::store<s32>((frame + 0x2C), gabi::load<s32>(temp_r26 + 0x2C));
            temp_r26_2 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x58));
            temp_r31_5 = gabi::call<s32>(0x02006A50, gabi::load<s32>(temp_r27 + 0x390));
            temp_r9 = gabi::call<s32>(0x0211E564, (s32)(frame + 0x78));
            temp_ret_2 = gabi::call<s32>(0x0211C2E8, gabi::load<s32>(0x100B5F3Cu), temp_r26_2, (s32)(frame + 0x28), temp_r31_5, (s32)(temp_r27 + 0x394), (s32)(temp_r27 + 0x3B4), temp_r9, 0); temp_ret_2R4 = gabi::cpu->r[4];
            temp_r3_2 = temp_ret_2; temp_r4_2 = temp_ret_2R4;
            gabi::store<s32>(temp_r27 + 0x240, temp_r3_2); gabi::store<u32>(temp_r27 + 0x244, temp_r4_2);
            gabi::call<void>(0x02011918, (s32)(frame + 0x78), 1, 0);
            gabi::call<void>(0x02011918, (s32)(frame + 0x58), 1, 0);
            temp_r31_6 = gabi::call<s32>(0x02414A40, (s32)(temp_r27 + 0x240));
            gabi::call<void>(0x0212EAC8, gabi::load<s32>(arg0 + 0x1E0), (s32)(frame + 0x38), gabi::load<s32>(temp_r27 + 0x434));
            temp_r12_2 = gabi::load<u32>(temp_r31_6 + 0x6C);
            gabi::store<s32>(temp_r12_2 + 0x10, gabi::load<s32>((frame + 0x38))); gabi::store<s32>(temp_r12_2 + 0x14, gabi::load<s32>((frame + 0x3C)));
            callRet7 = gabi::call<s32>(0x02414A40, (s32)(temp_r27 + 0x240));
            temp_r29_2 = gabi::load<s32>(callRet7 + 0x30);
            temp_r31_7 = gabi::call<s32>(0x0211E278, (s32)(frame + 0x98), arg1);
            gabi::call<void>(0x02115570, temp_r29_2);
            gabi::call<void>(0x02011D3C, (s32)gabi::cpu->r[3], temp_r31_7, 0, -1);
block_7:
            gabi::call<void>(0x02011918, (s32)(frame + 0x98), 1, 0);
            callRet8 = gabi::call<s32>(0x02414A40, (s32)(temp_r27 + 0x240));
            callRet9 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet8 + 0x30) + 0x10);
            gabi::store<s32>(callRet9, arg2);
            callRet10 = gabi::call<s32>(0x02414A40, (s32)(temp_r27 + 0x240));
            gabi::call<void>(0x021162AC, callRet10, gabi::load<s32>(gabi::load<s32>(arg0 + 0x1E0) + 0xA0));
            gabi::store<u32>((frame + 0x34), gabi::load<u32>(temp_r27 + 0x244)); gabi::store<s32>((frame + 0x30), gabi::load<s32>(temp_r27 + 0x240));
            gabi::call<void>(0x0211D010, gabi::load<s32>(0x100B5F3Cu), (s32)(frame + 0x30));
        }
    }
}

VERIFY(0x021B030C, func_021B030C);
