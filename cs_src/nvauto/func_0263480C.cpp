#include "paintsplash.h"

static void func_0263480C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0263480C, void, arg0, arg1, arg2, arg3);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f31;
    u32 temp_r30_2;
    u32 var_r12;
    s32 temp_r30;
    s32 temp_r30_3;
    s32 temp_r30_4;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_ret;
    s32 var_r29;
    s8 temp_r3_2;
    s8 temp_r3_3;
    s8 temp_r3_4;
    u32 temp_r11;
    u32 temp_r9;
    u32 temp_r9_2;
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
    s32 callRet11;
    s32 callRet12;

    if (arg1 != 0) {
        var_r29 = gabi::call<s32>(0x02631C6C, arg0, arg1, arg2);
        if (var_r29 != 0) {
            goto block_4;
        }
    } else {
        var_r29 = gabi::call<s32>(0x02631BDC, arg0, arg2);
        if (var_r29 != 0) {
block_4:
            callRet0 = gabi::call<s32>(0x02414A40, var_r29 + 0x90);
            if (gabi::load<s32>(callRet0 + 0x18) == 0) {
                callRet1 = gabi::call<s32>(0x02414A40, var_r29 + 0x90);
                gabi::call<void>(0x023C48AC, callRet1, 0, 0, 0);
                callRet2 = gabi::call<s32>(0x02414A40, var_r29 + 0x90);
                gabi::call<void>(0x023C3B70, callRet2, 0x400, 0);
            }
            callRet3 = gabi::call<s32>(0x02414A40, var_r29 + 0x90);
            gabi::call<void>(0x023C4844, callRet3);
            if (arg3 != 0) {
                callRet4 = gabi::call<s32>(0x02414A40, var_r29 + 0x90);
                gabi::store<s32>(gabi::load<u32>(callRet4 + 0x18) + 0x40, 0x110);
                temp_r30 = gabi::call<s32>(0x025E1B7C);
                callRet5 = gabi::call<s32>(0x02414A40, var_r29 + 0x90);
                temp_r11 = gabi::load<u32>(callRet5 + 0x18); temp_f0 = gabi::load<f32>(0x10092784u); temp_f31 = gabi::load<f32>(0x10092788u);
                gabi::store<f32>(temp_r11 + 0x24, temp_f0); temp_r3 = var_r29 + 0x90; gabi::store<f32>(temp_r11 + 0x28, temp_f0);
                if (temp_r30 == 0) {
                    callRet6 = gabi::call<s32>(0x02414A40, temp_r3);
                    temp_r30_2 = gabi::load<u32>(callRet6 + 0x18);
                    callRet7 = gabi::call<s32>(0x02215180);
                    gabi::call<void>(0x023C36B4, gabi::load<s32>(temp_r30_2), (f32)(f64)gabi::load<s16>(callRet7 + 0xC));
                    callRet8 = gabi::call<s32>(0x02414A40, var_r29 + 0x90);
                    temp_r9 = gabi::load<u32>(callRet8 + 0x18);
                    gabi::store<f32>(temp_r9 + 0x14, temp_f31); gabi::store<f32>(temp_r9 + 0x18, temp_f31); gabi::store<f32>(temp_r9 + 0x1C, temp_f31); gabi::store<f32>(temp_r9 + 0x20, temp_f31);
                    callRet9 = gabi::call<s32>(0x02414A40, var_r29 + 0x90);
                    var_r12 = gabi::load<u32>(callRet9 + 0x18);
                } else {
                    callRet10 = gabi::call<s32>(0x02414A40, temp_r3);
                    gabi::call<void>(0x023C36B4, gabi::load<s32>(gabi::load<u32>(callRet10 + 0x18)), gabi::load<f32>(0x100929F0u));
                    temp_ret = gabi::call<s32>(0x02414A40, var_r29 + 0x90);
                    temp_f0_2 = gabi::load<f32>(0x100929ECu); temp_r9_2 = gabi::load<u32>(temp_ret + 0x18);
                    gabi::store<f32>(temp_r9_2 + 0x14, temp_f0_2); gabi::store<f32>(temp_r9_2 + 0x18, temp_f31); gabi::store<f32>(temp_r9_2 + 0x1C, temp_f0_2); gabi::store<f32>(temp_r9_2 + 0x20, temp_f31);
                    callRet11 = gabi::call<s32>(0x02414A40, var_r29 + 0x90);
                    var_r12 = gabi::load<u32>(callRet11 + 0x18);
                }
                temp_r30_3 = gabi::load<s32>(var_r12);
                temp_r3_2 = gabi::call<s8>(0x023C3418, temp_r30_3, 0x3C);
                gabi::store<s8>(temp_r30_3 + 4, temp_r3_2); gabi::store<s8>(temp_r30_3, temp_r3_2);
                temp_r3_3 = gabi::call<s8>(0x023C3418, temp_r30_3, 0x3C);
                gabi::store<s8>(temp_r30_3 + 5, temp_r3_3); gabi::store<s8>(temp_r30_3 + 1, temp_r3_3);
                temp_r3_4 = gabi::call<s8>(0x023C3418, temp_r30_3, 0x3C);
                gabi::store<s8>(temp_r30_3 + 6, temp_r3_4); gabi::store<s8>(temp_r30_3 + 2, temp_r3_4); gabi::store<s8>(temp_r30_3 + 7, (s8)0xFF); gabi::store<s8>(temp_r30_3 + 3, (s8)0xFF);
                temp_r30_4 = gabi::call<s32>(0x024389F4, gabi::load<s32>(0x100B5F68u), arg3);
                gabi::call<s32>(0x02414A40, var_r29 + 0x90);
                temp_r31 = gabi::call<s32>(0x023C7550, temp_r30_4);
                callRet12 = gabi::call<s32>(0x02414A40, var_r29 + 0x90);
                gabi::call<void>(0x023C7358, gabi::load<s32>(callRet12 + 0x18), temp_r30_4, temp_r31, 0, 0, 0, 0);
            }
        }
    }
}

VERIFY(0x0263480C, func_0263480C);
