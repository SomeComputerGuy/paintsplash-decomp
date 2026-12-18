#include "paintsplash.h"

static void func_02634568(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02634568, void, arg0, arg1, arg2, arg3, farg0);
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f31;
    s16 temp_r11;
    s16 temp_r11_2;
    u32 temp_r30_2;
    u32 temp_r30_3;
    u32 var_r10;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r30;
    s32 temp_r30_4;
    s32 temp_r30_5;
    s32 temp_r31;
    s32 temp_r3;
    s32 var_r29;
    s8 temp_r3_2;
    s8 temp_r3_3;
    s8 temp_r3_4;
    u32 temp_r10;
    u32 temp_r10_2;
    u32 temp_r9;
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
    s32 callRet13;
    s32 callRet14;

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
                temp_r9 = gabi::load<u32>(callRet5 + 0x18); temp_f13 = gabi::load<f32>(0x10092784u); temp_f31 = gabi::load<f32>(0x10092788u); temp_r3 = var_r29 + 0x90;
                gabi::store<f32>(temp_r9 + 0x24, temp_f13);
                if (temp_r30 == 0) {
                    gabi::store<f32>(temp_r9 + 0x28, farg0);
                    callRet6 = gabi::call<s32>(0x02414A40, temp_r3);
                    temp_r10 = gabi::load<u32>(callRet6 + 0x18);
                    gabi::store<f32>(temp_r10 + 0x14, temp_f31); gabi::store<f32>(temp_r10 + 0x18, temp_f31); gabi::store<f32>(temp_r10 + 0x1C, temp_f31); gabi::store<f32>(temp_r10 + 0x20, temp_f31);
                    callRet7 = gabi::call<s32>(0x02414A40, var_r29 + 0x90);
                    temp_r30_2 = gabi::load<u32>(callRet7 + 0x18);
                    callRet8 = gabi::call<s32>(0x02215180);
                    temp_r11 = gabi::load<s16>(callRet8 + 0xC);
                    temp_r0 = (s32)(temp_r11 ^ 0x80000000u);
                    gabi::call<void>(0x023C36B4, gabi::load<s32>(temp_r30_2), (f32)(f64)temp_r11);
                    callRet9 = gabi::call<s32>(0x02414A40, var_r29 + 0x90);
                    var_r10 = gabi::load<u32>(callRet9 + 0x18);
                } else {
                    gabi::store<f32>(temp_r9 + 0x28, temp_f13);
                    callRet10 = gabi::call<s32>(0x02414A40, temp_r3);
                    temp_r10_2 = gabi::load<u32>(callRet10 + 0x18); temp_f12 = gabi::load<f32>(0x100929ECu);
                    gabi::store<f32>(temp_r10_2 + 0x14, temp_f12); gabi::store<f32>(temp_r10_2 + 0x18, temp_f31); gabi::store<f32>(temp_r10_2 + 0x1C, temp_f12); gabi::store<f32>(temp_r10_2 + 0x20, temp_f31);
                    callRet11 = gabi::call<s32>(0x02414A40, var_r29 + 0x90);
                    temp_r30_3 = gabi::load<u32>(callRet11 + 0x18);
                    callRet12 = gabi::call<s32>(0x02215180);
                    temp_r11_2 = gabi::load<s16>(callRet12 + 0xC);
                    temp_r0_2 = (s32)(temp_r11_2 ^ 0x80000000u);
                    gabi::call<void>(0x023C36B4, gabi::load<s32>(temp_r30_3), (f32)(f64)temp_r11_2);
                    callRet13 = gabi::call<s32>(0x02414A40, var_r29 + 0x90);
                    var_r10 = gabi::load<u32>(callRet13 + 0x18);
                }
                temp_r30_4 = gabi::load<s32>(var_r10);
                temp_r3_2 = gabi::call<s8>(0x023C3418, temp_r30_4, 0x3C);
                gabi::store<s8>(temp_r30_4 + 4, temp_r3_2); gabi::store<s8>(temp_r30_4, temp_r3_2);
                temp_r3_3 = gabi::call<s8>(0x023C3418, temp_r30_4, 0x3C);
                gabi::store<s8>(temp_r30_4 + 5, temp_r3_3); gabi::store<s8>(temp_r30_4 + 1, temp_r3_3);
                temp_r3_4 = gabi::call<s8>(0x023C3418, temp_r30_4, 0x3C);
                gabi::store<s8>(temp_r30_4 + 6, temp_r3_4); gabi::store<s8>(temp_r30_4 + 2, temp_r3_4); gabi::store<s8>(temp_r30_4 + 7, (s8)0xFF); gabi::store<s8>(temp_r30_4 + 3, (s8)0xFF);
                temp_r30_5 = gabi::call<s32>(0x024389F4, gabi::load<s32>(0x100B5F68u), arg3);
                gabi::call<s32>(0x02414A40, var_r29 + 0x90);
                temp_r31 = gabi::call<s32>(0x023C7550, temp_r30_5);
                callRet14 = gabi::call<s32>(0x02414A40, var_r29 + 0x90);
                gabi::call<void>(0x023C7358, gabi::load<s32>(callRet14 + 0x18), temp_r30_5, temp_r31, 0, 0, 0, 0);
            }
        }
    }
}

VERIFY(0x02634568, func_02634568);
