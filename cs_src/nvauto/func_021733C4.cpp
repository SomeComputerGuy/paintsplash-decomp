#include "paintsplash.h"

static void func_021733C4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021733C4, void, arg0);
    gabi::NativeFrame<0x118u> frame;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r26;
    s32 temp_r26_2;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r30_3;
    s32 temp_r30_4;
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r3_2;
    s32 var_r0;
    s32 var_r27;
    s32 var_r28;
    s32 var_r3;
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    f32 callRet2;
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

    gabi::call<void>(0x0212EB84, gabi::load<s32>(arg0 + 0xC), (s32)(frame + 0x78));
    callRet0 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x78));
    gabi::call<s32>(0x021348B0, callRet0);
    var_r27 = 0; var_r28 = 0;
    gabi::call<void>(0x0212EBC0, gabi::load<s32>(arg0 + 0xC), (s32)(frame + 0x18));
    if ((gabi::load<s32>((frame + 0x18)) | gabi::load<s32>((frame + 0x1C))) == 0 || gabi::call<s32>(0x02414A40, (s32)(frame + 0x18)) == 0 || gabi::call<s32>(0x021B25D0, gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, (s32)(frame + 0x18)))) != 0) {
        gabi::call<void>(0x0212EBCC, gabi::load<s32>(arg0 + 0xC), (s32)(frame + 0x68));
        if ((gabi::load<s32>((frame + 0x68)) | gabi::load<s32>((frame + 0x6C))) != 0 && gabi::call<s32>(0x02414A40, (s32)(frame + 0x68)) != 0 && (gabi::call<void>(0x0212EBCC, gabi::load<s32>(arg0 + 0xC), (s32)(frame + 0x88)), gabi::call<s32>(0x021B25D0, gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, (s32)(frame + 0x88)))) == 0 != 0)) {
            var_r0 = gabi::load<s32>(arg0 + 0x14); var_r27 = 1;
            if (var_r0 != 0) {
            } else {
                goto block_10;
            }
        } else {
            goto block_9;
        }
    } else {
        var_r28 = 1;
block_9:
        var_r0 = gabi::load<s32>(arg0 + 0x14);
        if (var_r0 == 0) {
block_10:
            gabi::call<void>(0x0212EB84, gabi::load<s32>(arg0 + 0xC), (s32)(frame + 0x98));
            callRet1 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x98));
            temp_r3 = (u32)gabi::call<s32>(0x021348B0, callRet1);
            temp_f30 = gabi::load<f32>(temp_r3 + 0x48); temp_f31 = gabi::load<f32>(temp_r3 + 0x50);
            gabi::call<void>(0x02131C64, (s32)(frame + 0x8), 1);
            callRet2 = gabi::call<f32>(0x024137DC, temp_f30, temp_f31, gabi::load<f32>((frame + 0x8)), gabi::load<f32>((frame + 0xC)));
            if (callRet2 < gabi::load<f32>(0x1001C7A4u)) {
                var_r0 = 0; gabi::store<s32>(arg0 + 0x10, 3); gabi::store<s32>(arg0 + 0x14, 0);
            } else {
                temp_r3_2 = gabi::load<s32>(arg0 + 0xC);
                if (var_r27 == 0) {
                    if (var_r28 != 0) {
                        gabi::call<void>(0x0212EB84, temp_r3_2, (s32)(frame + 0x28));
                        callRet3 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x28));
                        temp_r26 = gabi::call<s32>(0x021348B0, callRet3);
                        gabi::call<void>(0x0212EBC0, gabi::load<s32>(arg0 + 0xC), (s32)(frame + 0x28));
                        callRet4 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x28));
                        temp_r30 = gabi::call<s32>(0x021348B0, callRet4);
                        gabi::call<void>(0x021B32F4, temp_r26, 0x1001C7C0, 0x1001C7A8, 0);
                        gabi::call<void>(0x021B32F4, temp_r30, 0x1001C7AC, 0x1001C7A8, 0);
                        var_r0 = 2;
                        goto block_17;
                    }
                    gabi::call<void>(0x0212EB84, temp_r3_2, (s32)(frame + 0xA8));
                    callRet5 = gabi::call<s32>(0x02414A40, (s32)(frame + 0xA8));
                    callRet6 = gabi::call<s32>(0x021348B0, callRet5);
                    gabi::call<void>(0x021B1798, callRet6, 0x1001C7A8);
                    var_r0 = 1; gabi::store<s32>(arg0 + 0x14, 1);
                } else {
                    gabi::call<void>(0x0212EB84, temp_r3_2, (s32)(frame + 0x38));
                    callRet7 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x38));
                    temp_r26_2 = gabi::call<s32>(0x021348B0, callRet7);
                    gabi::call<void>(0x0212EBCC, gabi::load<s32>(arg0 + 0xC), (s32)(frame + 0x38));
                    callRet8 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x38));
                    temp_r30_2 = gabi::call<s32>(0x021348B0, callRet8);
                    gabi::call<void>(0x021B32F4, temp_r26_2, 0x1001C7C0, 0x1001C7A8, 0);
                    gabi::call<void>(0x021B32F4, temp_r30_2, 0x1001C7D8, 0x1001C7A8, 0);
                    var_r0 = 2;
block_17:
                    gabi::store<s32>(arg0 + 0x14, 2);
                }
            }
        }
    }
    if (var_r0 == 1) {
        callRet9 = gabi::call<s32>(0x021BAE6C, gabi::load<s32>(gabi::load<s32>(arg0 + 0xC) + 0x84));
        if (callRet9 != 0) {
            if (gabi::load<s32>(arg0 + 0x14) != 2) {
                return;
            }
            goto block_25;
        }
        gabi::call<void>(0x0212EB84, gabi::load<s32>(arg0 + 0xC), (s32)(frame + 0xB8));
        callRet10 = gabi::call<s32>(0x02414A40, (s32)(frame + 0xB8));
        callRet11 = gabi::call<s32>(0x021348B0, callRet10);
        gabi::call<void>(0x021B32F4, callRet11, 0x1001C7C0, 0x1001C7A8, 0);
        var_r3 = gabi::load<s32>(arg0 + 0xC);
        gabi::store<s32>(arg0 + 0x14, 2);
        if (var_r27 != 0) {
            goto block_32;
        }
        goto block_26;
    }
    if (var_r0 == 2) {
block_25:
        var_r3 = gabi::load<s32>(arg0 + 0xC);
        if (var_r27 == 0) {
block_26:
            if (var_r28 != 0) {
                gabi::call<void>(0x0212EB84, var_r3, (s32)(frame + 0x48));
                callRet12 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x48));
                temp_r30_3 = gabi::call<s32>(0x021348B0, callRet12);
                gabi::call<void>(0x0212EBC0, gabi::load<s32>(arg0 + 0xC), (s32)(frame + 0x48));
                callRet13 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x48));
                temp_r31 = gabi::call<s32>(0x021348B0, callRet13);
                callRet14 = gabi::call<s32>(0x021B3854, temp_r30_3);
                if (callRet14 == 0) {
                    callRet15 = gabi::call<s32>(0x021B3854, temp_r31);
                    if (callRet15 != 0) {
                        return;
                    }
                    goto block_34;
                }
            } else {
                gabi::call<void>(0x0212EB84, var_r3, (s32)(frame + 0xC8));
                callRet16 = gabi::call<s32>(0x02414A40, (s32)(frame + 0xC8));
                callRet17 = gabi::call<s32>(0x021348B0, callRet16);
                callRet18 = gabi::call<s32>(0x021B3854, callRet17);
                if (callRet18 != 0) {
                    return;
                }
                goto block_34;
            }
        } else {
block_32:
            gabi::call<void>(0x0212EB84, var_r3, (s32)(frame + 0x58));
            callRet19 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x58));
            temp_r30_4 = gabi::call<s32>(0x021348B0, callRet19);
            gabi::call<void>(0x0212EBCC, gabi::load<s32>(arg0 + 0xC), (s32)(frame + 0x58));
            callRet20 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x58));
            temp_r31_2 = gabi::call<s32>(0x021348B0, callRet20);
            callRet21 = gabi::call<s32>(0x021B3854, temp_r30_4);
            if (callRet21 == 0 && gabi::call<s32>(0x021B3854, temp_r31_2) == 0) {
block_34:
                gabi::store<s32>(arg0 + 0x10, 3); gabi::store<s32>(arg0 + 0x14, 0);
            }
        }
    }
}

VERIFY(0x021733C4, func_021733C4);
