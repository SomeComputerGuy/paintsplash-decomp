#include "paintsplash.h"

static void func_026E4674(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x026E4674, void, arg0, arg1, arg2, arg3, arg4, arg5);
    s16 temp_r3;
    s16 temp_r3_10;
    s16 temp_r3_11;
    s16 temp_r3_12;
    s16 temp_r3_13;
    s16 temp_r3_2;
    s16 temp_r3_3;
    s16 temp_r3_4;
    s16 temp_r3_5;
    s16 temp_r3_6;
    s16 temp_r3_7;
    s16 temp_r3_8;
    s16 temp_r3_9;
    s16 callRet0;
    s16 callRet1;
    s16 callRet2;
    s16 callRet3;
    s16 callRet4;
    s16 callRet5;
    s16 callRet6;
    s16 callRet7;
    s16 callRet8;
    s16 callRet9;
    s16 callRet10;

    gabi::call<void>(0xC0004898, arg1, 0, 0x10);
    gabi::call<void>(0xC0004898, arg1 + 0x10, 0, 0x10);
    gabi::call<void>(0xC0004898, arg1 + 0x20, 0, 0x10);
    gabi::call<void>(0xC0004898, arg1 + 0x30, 0, 0x10);
    gabi::call<void>(0xC0004898, arg1 + 0x40, 0, 0x10);
    gabi::call<void>(0xC0004898, arg1 + 0x50, 0, 0x10);
    if (arg4 != 0) {
        temp_r3 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3 + 8));
        gabi::store<s16>(arg1 + 0x22, (s16)0); gabi::store<s16>(arg1 + 0x20, temp_r3);
        temp_r3_2 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3 + 0xC));
        gabi::store<s16>(arg1 + 0x32, (s16)0); gabi::store<s16>(arg1 + 0x30, temp_r3_2);
        temp_r3_3 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3 + 0x20));
        gabi::store<s16>(arg1 + 0x26, (s16)0); gabi::store<s16>(arg1 + 0x24, temp_r3_3);
        callRet0 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3 + 0x24));
        gabi::store<s16>(arg1 + 0x34, callRet0); gabi::store<s16>(arg1 + 0x36, (s16)0);
        callRet1 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3 + 0x38));
        gabi::store<s16>(arg1 + 0x28, callRet1); gabi::store<s16>(arg1 + 0x2A, (s16)0);
        callRet2 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3 + 0x3C));
        gabi::store<s16>(arg1 + 0x38, callRet2); gabi::store<s16>(arg1 + 0x3A, (s16)0);
        temp_r3_4 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3 + 0x50));
        gabi::store<s16>(arg1 + 0x2E, (s16)0); gabi::store<s16>(arg1 + 0x2C, temp_r3_4);
        callRet3 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3 + 0x54));
        gabi::store<s16>(arg1 + 0x3C, callRet3); gabi::store<s16>(arg1 + 0x3E, (s16)0);
        if (arg5 != 0) {
            if (gabi::load<s32>(0x100D2600u) == 0) {
                gabi::store<s32>(0x100D2600u, 1);
                gabi::call<void>(0x026DABF0, 0x100D1D10);
                gabi::call<void>(0x0274626C, 0x100CE4EC);
            }
            if (gabi::load<s32>(0x100D1D24u) != 2) {
                goto block_5;
            }
            gabi::call<void>(0xC0004898, arg2, 0, 0x10);
            gabi::call<void>(0xC0004898, arg2 + 0x10, 0, 0x10);
            gabi::call<void>(0xC0004898, arg2 + 0x20, 0, 0x10);
            gabi::call<void>(0xC0004898, arg2 + 0x30, 0, 0x10);
            temp_r3_5 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3));
            gabi::store<s16>(arg2 + 2, (s16)0); gabi::store<s16>(arg2, temp_r3_5);
            callRet4 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3 + 4));
            gabi::store<s16>(arg2 + 0x10, callRet4); gabi::store<s16>(arg2 + 0x12, (s16)0);
            temp_r3_6 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3 + 0x18));
            gabi::store<s16>(arg1 + 6, (s16)0); gabi::store<s16>(arg1 + 4, temp_r3_6);
            temp_r3_7 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3 + 0x1C));
            gabi::store<s16>(arg1 + 0x16, (s16)0); gabi::store<s16>(arg1 + 0x14, temp_r3_7);
            callRet5 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3 + 0x30));
            gabi::store<s16>(arg1 + 8, callRet5); gabi::store<s16>(arg1 + 0xA, (s16)0);
            callRet6 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3 + 0x34));
            gabi::store<s16>(arg1 + 0x18, callRet6); gabi::store<s16>(arg1 + 0x1A, (s16)0);
            callRet7 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3 + 0x48));
            gabi::store<s16>(arg1 + 0xC, callRet7); gabi::store<s16>(arg1 + 0xE, (s16)0);
            temp_r3_8 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3 + 0x4C));
            gabi::store<s16>(arg1 + 0x1E, (s16)0); gabi::store<s16>(arg1 + 0x1C, temp_r3_8);
            return;
        }
    }
block_5:
    callRet8 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3));
    gabi::store<s16>(arg1, callRet8); gabi::store<s16>(arg1 + 2, (s16)0);
    temp_r3_9 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3 + 4));
    gabi::store<s16>(arg1 + 0x12, (s16)0); gabi::store<s16>(arg1 + 0x10, temp_r3_9);
    callRet9 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3 + 0x18));
    gabi::store<s16>(arg1 + 4, callRet9); gabi::store<s16>(arg1 + 6, (s16)0);
    callRet10 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3 + 0x1C));
    gabi::store<s16>(arg1 + 0x14, callRet10); gabi::store<s16>(arg1 + 0x16, (s16)0);
    temp_r3_10 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3 + 0x30));
    gabi::store<s16>(arg1 + 0xA, (s16)0); gabi::store<s16>(arg1 + 8, temp_r3_10);
    temp_r3_11 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3 + 0x34));
    gabi::store<s16>(arg1 + 0x1A, (s16)0); gabi::store<s16>(arg1 + 0x18, temp_r3_11);
    temp_r3_12 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3 + 0x48));
    gabi::store<s16>(arg1 + 0xE, (s16)0); gabi::store<s16>(arg1 + 0xC, temp_r3_12);
    temp_r3_13 = gabi::call<s16>(0x026E4350, gabi::load<f32>(arg3 + 0x4C));
    gabi::store<s16>(arg1 + 0x1E, (s16)0); gabi::store<s16>(arg1 + 0x1C, temp_r3_13);
}

VERIFY(0x026E4674, func_026E4674);
