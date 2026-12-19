#include "paintsplash.h"

static void func_02116D34(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02116D34, void, arg0, arg1);
    gabi::NativeFrame<0x48u> frame;
    f32 temp_f31;
    u32 var_r10;
    s32 temp_r27;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r31_3;
    s32 temp_r31_5;
    s32 temp_r8;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 temp_ret_3;
    s32 var_ctr;
    s32 var_r26;
    s8 temp_r31_4;
    u32 temp_r31_6;
    u32 var_r25;
    u32 temp_r11;
    u32 temp_r3;
    u32 temp_r9;
    u32 var_r11;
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
    u32 temp_retR4;
    u32 temp_ret_3R4;

    if (gabi::load<s32>(arg1 + 0x68) & 0x01000000) {
        gabi::store<s32>((frame + 0x10), gabi::load<s32>(arg1 + 0x18)); gabi::store<s32>((frame + 0x14), gabi::load<s32>(arg1 + 0x1C));
        temp_ret = gabi::call<s32>(0x021166D8, arg0, 0x10016228, (s32)(frame + 0x10), gabi::load<s32>(arg1 + 0x28), gabi::load<s32>(arg1 + 0xC), 0x8000, 0); temp_retR4 = gabi::cpu->r[4];
        gabi::store<s32>((frame + 0x8), temp_ret); gabi::store<u32>((frame + 0xC), temp_retR4); var_ctr = 5;
        callRet0 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x8));
        var_r11 = (u32)(gabi::load<s32>(callRet0 + 0x6C) - 4); var_r10 = (u32)(gabi::load<s32>(arg1 + 0x6C) - 4);
        do {
            gabi::store<s32>(var_r11 + 4, gabi::load<s32>(var_r10 + 4));
            var_r10 += 8;
            gabi::store<s32>(var_r11 + 8, gabi::load<s32>(var_r10));
            var_r11 += 8;
            var_ctr -= 1;
        } while (var_ctr != 0);
        var_r26 = 0; var_r25 = 0x10u;
loop_4:
        temp_ret_2 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x8));
        temp_r8 = gabi::load<s32>(arg1 + 0x30) + var_r26; temp_r27 = gabi::load<s32>(temp_ret_2 + 0x30) + var_r26;
        callRet1 = gabi::call<s32>(0x02115688, temp_r8);
        if (callRet1 != 0) {
            temp_r31 = gabi::call<s32>(0x02115040, temp_r8);
            var_r25 -= 1;
            var_r26 += 0x10;
            callRet2 = gabi::call<s32>(0x02114EEC, temp_r27);
            gabi::store<s32>(callRet2, temp_r31);
            if (var_r25 == 0) {
            } else {
                goto loop_4;
            }
        } else {
            callRet3 = gabi::call<s32>(0x0211569C, temp_r8);
            if (callRet3 != 0) {
                temp_r31_2 = gabi::call<s32>(0x021150D8, temp_r8);
                var_r25 -= 1;
                var_r26 += 0x10;
                callRet4 = gabi::call<s32>(0x02115500, temp_r27);
                gabi::store<s32>(callRet4, temp_r31_2);
                if (var_r25 == 0) {
                } else {
                    goto loop_4;
                }
            } else {
                callRet5 = gabi::call<s32>(0x021156B0, temp_r8);
                if (callRet5 != 0) {
                    temp_f31 = gabi::call<f32>(0x021151A0, temp_r8);
                    var_r26 += 0x10;
                    var_r25 -= 1;
                    callRet6 = gabi::call<s32>(0x02115538, temp_r27);
                    gabi::store<f32>(callRet6, temp_f31);
                    if (var_r25 == 0) {
                    } else {
                        goto loop_4;
                    }
                } else {
                    callRet7 = gabi::call<s32>(0x021156C4, temp_r8);
                    if (callRet7 != 0) {
                        temp_r31_3 = gabi::call<s32>(0x021152EC, temp_r8);
                        gabi::call<void>(0x02115570, temp_r27);
                        gabi::call<void>(0x02011D3C, (s32)gabi::cpu->r[3], temp_r31_3, 0, -1);
                        var_r25 -= 1;
                        var_r26 += 0x10;
                        if (var_r25 == 0) {
                        } else {
                            goto loop_4;
                        }
                    } else {
                        callRet8 = gabi::call<s32>(0x021156D8, temp_r8);
                        if (callRet8 != 0) {
                            temp_r31_4 = gabi::call<s8>(0x021152F4, temp_r8);
                            var_r25 -= 1;
                            var_r26 += 0x10;
                            callRet9 = gabi::call<s32>(0x021155A8, temp_r27);
                            gabi::store<s8>(callRet9, temp_r31_4);
                            if (var_r25 == 0) {
                            } else {
                                goto loop_4;
                            }
                        } else {
                            callRet10 = gabi::call<s32>(0x021156EC, temp_r8);
                            if (callRet10 != 0) {
                                temp_r31_5 = gabi::call<s32>(0x021153A4, temp_r8);
                                var_r25 -= 1;
                                var_r26 += 0x10;
                                callRet11 = gabi::call<s32>(0x021155E0, temp_r27);
                                gabi::store<s32>(callRet11, temp_r31_5);
                                if (var_r25 == 0) {
                                } else {
                                    goto loop_4;
                                }
                            } else {
                                callRet12 = gabi::call<s32>(0x02115700, temp_r8);
                                if (callRet12 != 0) {
                                    temp_ret_3 = gabi::call<s32>(0x02115478, temp_r8); temp_ret_3R4 = gabi::cpu->r[4];
                                    temp_r30 = temp_ret_3; temp_r31_6 = temp_ret_3R4;
                                    temp_r3 = (u32)gabi::call<s32>(0x02115618, temp_r27);
                                    gabi::store<s32>(temp_r3, temp_r30);
                                    var_r25 -= 1;
                                    var_r26 += 0x10;
                                    gabi::store<u32>(temp_r3 + 4, temp_r31_6);
                                    if (var_r25 == 0) {
                                    } else {
                                        goto loop_4;
                                    }
                                } else {
                                    callRet13 = gabi::call<s32>(0x02115714, temp_r8);
                                    if (callRet13 != 0) {
                                        callRet14 = gabi::call<s32>(0x021154F8, temp_r8);
                                        gabi::call<void>(0x02115728, temp_r27, callRet14);
                                    }
                                    var_r25 -= 1;
                                    var_r26 += 0x10;
                                    if (var_r25 != 0) {
                                        goto loop_4;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        callRet15 = gabi::call<s32>(0x02115714, gabi::load<s32>(arg1 + 0x2C));
        if (callRet15 != 0) {
            callRet16 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x8));
            temp_r11 = gabi::load<u32>(callRet16);
            temp_r9 = gabi::load<u32>(temp_r11);
            callRet17 = gabi::call<s32>(0x021154F8, gabi::load<s32>(arg1 + 0x2C));
            gabi::call_ptr<void>(gabi::load<u32>(temp_r9 + 0xAC), temp_r11, 0, callRet17);
        }
        do {
            callRet18 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x8));
            gabi::call<void>(0x02116B84, arg0, callRet18, 1);
        } while (gabi::load<s32>(gabi::call<s32>(0x02414A40, (s32)(frame + 0x8)) + 0x10) != 2);
        callRet19 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x8));
        gabi::call<void>(0x02117048, arg0, callRet19);
    }
}

VERIFY(0x02116D34, func_02116D34);
