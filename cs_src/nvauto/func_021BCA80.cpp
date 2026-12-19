#include "paintsplash.h"

static s32 func_021BCA80(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021BCA80, s32, arg0);
    f32 temp_f31;
    s32 temp_cr0_eq;
    s32 temp_r30;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 temp_ret_3;
    s32 var_r28;
    s32 var_r28_2;
    s32 var_r30;
    s32 var_r30_2;
    u32 var_r29;
    u32 var_r29_2;
    u32 temp_r11;
    u32 temp_r11_2;
    u32 temp_r12;
    u32 temp_r3;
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
    s32 callRet15;
    s32 callRet16;
    s32 callRet17;
    s32 callRet18;
    s32 callRet19;
    s32 callRet20;
    s32 callRet21;
    u32 temp_retR4;

    if (gabi::load<u32>(arg0 + 0x2BCC) != 0u) {
        var_r28 = 0; var_r29 = 0xAu; var_r30 = 0;
loop_2:
        if (gabi::load<s32>(gabi::load<u32>(arg0 + 0x2BCC) + var_r30 + 0x90) == 0 || gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(gabi::call<s32>(0x02166B9C, gabi::call<s32>(0x02134BE0, gabi::call<s32>(0x02414A40, arg0 + 0x2BB8)), var_r28) + 4) + 0x34)) != 0) {
            var_r29 -= 1;
            var_r28 += 1;
            var_r30 += 4;
            if (var_r29 != 0) {
                goto loop_2;
            }
            callRet0 = gabi::call<s32>(0x02414A40, arg0 + 0x2920);
            if (callRet0 != 0) {
                temp_ret = gabi::call<s32>(0x02414A40, arg0 + 0x2920); temp_retR4 = gabi::cpu->r[4];
                temp_r3 = (u32)temp_ret;
                callRet1 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x34), temp_r3, temp_retR4);
                if (callRet1 == 0) {
                    return 0;
                }
                if ((s32)gabi::load<u8>(arg0 + 0x2B68) == 0) {
                    callRet2 = gabi::call<s32>(0x02414A40, arg0 + 0x2920);
                    if (gabi::load<s32>(gabi::load<u32>(callRet2 + 0x30) + 0x27C) != 0) {
                        callRet3 = gabi::call<s32>(0x02414A40, arg0 + 0x2920);
                        gabi::call<void>(0x021E8058, arg0 + 0x2928, gabi::load<s32>(gabi::load<u32>(callRet3 + 0x30) + 0x27C));
                    }
                    gabi::store<u8>(arg0 + 0x2B68, 1u);
                    return 0;
                }
                goto block_13;
            }
block_13:
            var_r28_2 = 0; var_r29_2 = 0xAu; var_r30_2 = 0;
            do {
                if (gabi::load<s32>(gabi::load<u32>(arg0 + 0x2BCC) + var_r30_2 + 0x90) != 0) {
                    callRet4 = gabi::call<s32>(0x02414A40, arg0 + 0x2BB8);
                    callRet5 = gabi::call<s32>(0x02134BE0, callRet4);
                    callRet6 = gabi::call<s32>(0x02166B9C, callRet5, var_r28_2);
                    gabi::call<void>(0x02163214, callRet6);
                    callRet7 = gabi::call<s32>(0x02414A40, arg0 + 0x2BB8);
                    callRet8 = gabi::call<s32>(0x02134BE0, callRet7);
                    callRet9 = gabi::call<s32>(0x02166B9C, callRet8, var_r28_2);
                    gabi::call<void>(0x02163BF4, callRet9);
                    if ((s32)gabi::load<u8>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x2BCC) + var_r30_2 + 0x90) + 4) + 0x1D) != 0 && gabi::load<u32>(arg0 + 0x2BC8) != 0u) {
                        temp_r11 = gabi::load<u32>(arg0 + 0x2BC8);
                        gabi::store<s32>(arg0 + 0x120, gabi::load<s32>(arg0 + 0x120) | 0x200000);
                        temp_f31 = gabi::fdivs_ppc(gabi::load<f32>(temp_r11 + 0x1EC), gabi::load<f32>(temp_r11 + 0x1E4));
                        callRet10 = gabi::call<s32>(0x02414A40, arg0 + 0x2BB8);
                        callRet11 = gabi::call<s32>(0x02134BE0, callRet10);
                        callRet12 = gabi::call<s32>(0x02166B9C, callRet11, var_r28_2);
                        gabi::call<void>(0x021618B0, callRet12, temp_f31, temp_f31, temp_f31);
                    }
                }
                var_r29_2 -= 1;
                var_r28_2 += 1;
                var_r30_2 += 4;
            } while (var_r29_2 != 0);
            callRet13 = gabi::call<s32>(0x02414A40, arg0 + 0x2BB8);
            temp_r30 = gabi::call<s32>(0x02134BE0, callRet13);
            callRet14 = gabi::call<s32>(0x02166038, gabi::load<s32>(0x100B5F50u));
            gabi::call<void>(0x02167364, temp_r30, callRet14);
            callRet15 = gabi::call<s32>(0x02414A40, arg0 + 0x2BB8);
            callRet16 = gabi::call<s32>(0x02134BE0, callRet15);
            gabi::call<void>(0x02167430, callRet16, 0x4B);
            gabi::call<void>(0x021BC87C, arg0);
            callRet17 = gabi::call<s32>(0x02414A40, arg0 + 0x2BB8);
            callRet18 = gabi::call<s32>(0x02134BE0, callRet17);
            gabi::call<void>(0x02166864, callRet18);
            callRet19 = gabi::call<s32>(0x02163ED0, (s32)gabi::cpu->r[3], 0x10021378);
            if (callRet19 != 0) {
                gabi::call<void>(0x021BC9EC, arg0, 0x10021378, 0, 0, 0, 0);
            }
            if (gabi::load<u32>(gabi::load<u32>(arg0 + 0x2BCC) + 0x90) != 0u) {
                callRet20 = gabi::call<s32>(0x02414A40, arg0 + 0x2920);
                if (callRet20 != 0) {
                    callRet21 = gabi::call<s32>(0x02414A40, arg0 + 0x2920);
                    if (gabi::load<s32>(gabi::load<u32>(callRet21 + 0x30) + 0x27C) != 0) {
                        goto block_26;
                    }
                    goto block_27;
                }
                temp_ret_2 = gabi::call<s32>(0x0216C720, gabi::load<s32>(0x100B5F4Cu), gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x2BCC) + 0x90) + 4) + 0xC));
                temp_r11_2 = gabi::load<u32>(arg0 + 0x2BCC);
                gabi::store<s32>(arg0 + 0x2B60, temp_ret_2);
                temp_ret_3 = gabi::call<s32>(0x0216C73C, gabi::load<s32>(0x100B5F4Cu), gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(temp_r11_2 + 0x90) + 4) + 0xC));
                temp_cr0_eq = gabi::load<s32>(arg0 + 0x2B60) == 0;
                gabi::store<s32>(arg0 + 0x2B64, temp_ret_3);
                if (temp_cr0_eq == 0) {
block_26:
                    temp_r12 = gabi::load<u32>(arg0 + 0x2BC8);
                    gabi::store<u8>(arg0 + 0x2B6A, 1u);
                    gabi::store<s8>(temp_r12 + 0x2B6A, (s8)1);
                } else {
                    goto block_27;
                }
            } else {
block_27:
                if ((s32)gabi::load<u8>(arg0 + 0x2B6A) != 0) {
                    gabi::store<s8>(gabi::load<u32>(arg0 + 0x2BC8) + 0x2B6A, (s8)1);
                }
            }
            gabi::store<s8>(arg0 + 2, (s8)1);
            return 1;
        }
        return 0;
    }
    return 0;
}

VERIFY(0x021BCA80, func_021BCA80);
