#include "paintsplash.h"

static void func_02160068(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02160068, void, arg0, arg1, arg2);
    f32 temp_f0;
    f32 temp_f11;
    f32 temp_f13;
    u32 var_r12;
    u32 var_r6;
    s32 temp_r10;
    s32 temp_r26;
    s32 temp_r26_2;
    s32 temp_r27;
    s32 temp_r28;
    s32 temp_r28_3;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r3_3;
    s32 temp_r5;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_r28;
    u32 temp_r12;
    u32 temp_r7;
    u32 temp_r9;
    s8 temp_r29;
    u8 temp_r27_2;
    u8 var_r25;
    u32 temp_r11;
    u32 temp_r28_2;
    u32 temp_r3_2;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 var_r27;
    u32 var_r3;
    u32 var_r3_2;
    u32 var_r5;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s8 callRet3;

    if (arg1 != -1 && ((temp_r31 = arg0 + 0x1B8 + arg1 * 0x130), gabi::call<s32>(0x0215F71C, temp_r31) == 0 == 0)) {
        temp_r10 = gabi::load<s32>(arg0 + 0x57CC); temp_r26 = temp_r31 + 0xA8;
        temp_r3 = gabi::load<s32>(temp_r10 * 4 + temp_r26);
        if (temp_r3 != 0) {
            if (gabi::load<s32>(temp_r31 + 0x120) != -1) {
                gabi::call<void>(0x02414A40, temp_r31 + 0x110);
                temp_r3_2 = (u32)gabi::call<s32>(0x02134AD0, (s32)gabi::cpu->r[3]);
                temp_r5 = gabi::load<s32>(temp_r3_2 + 0x57CC);
                callRet0 = gabi::call<s32>(0x02160044, (s32)temp_r3_2, gabi::load<s32>(temp_r31 + 0x120));
                temp_r28 = callRet0 + 0xA8; temp_r27 = temp_r5 * 4;
                if (gabi::load<s32>(temp_r28 + temp_r27) != 0) {
                    temp_r3_3 = gabi::load<s32>(gabi::load<s32>(arg0 + 0x57CC) * 4 + temp_r26);
                    if ((s32)gabi::load<u8>(temp_r31 + 0x124) != 0) {
                        gabi::call<void>(0x023878CC, temp_r3_3, 1);
                        temp_r28_2 = gabi::load<u32>(gabi::load<s32>(arg0 + 0x57CC) * 4 + temp_r26);
                        temp_r3_4 = (u32)gabi::call<s32>(0x02387A3C, gabi::load<s32>(temp_r28 + temp_r27));
                        temp_r11 = gabi::load<u32>(temp_r28_2 + 0x64); temp_f13 = gabi::load<f32>(temp_r3_4); temp_f0 = gabi::load<f32>(temp_r3_4 + 4); temp_f11 = gabi::load<f32>(temp_r3_4 + 8);
                        if (gabi::load<f32>(temp_r11 + 0x20) != temp_f13) {
                            temp_r7 = gabi::load<u32>(temp_r11 + 0x10);
                            gabi::store<f32>(temp_r11 + 0x20, temp_f13);
                            gabi::store<s8>(temp_r7, (s8)1);
                        }
                        if (gabi::load<f32>(temp_r11 + 0x24) != temp_f0) {
                            temp_r9 = gabi::load<u32>(temp_r11 + 0x10);
                            gabi::store<f32>(temp_r11 + 0x24, temp_f0);
                            gabi::store<s8>(temp_r9, (s8)1);
                        }
                        if (gabi::load<f32>(temp_r11 + 0x28) != temp_f11) {
                            temp_r12 = gabi::load<u32>(temp_r11 + 0x10);
                            gabi::store<f32>(temp_r11 + 0x28, temp_f11);
                            gabi::store<s8>(temp_r12, (s8)1);
                            gabi::call<void>(0x0238789C, gabi::load<s32>(gabi::load<s32>(arg0 + 0x57CC) * 4 + temp_r26));
                            var_r3 = gabi::load<u32>(arg0 + gabi::load<s32>(arg0 + 0x57CC) * 0x28 + 0x38); var_r28 = arg0 + 0x28;
                            var_r25 = gabi::load<u8>(var_r3 + 0x6C);
                            if (arg2 != 0) {
                            } else {
                                goto block_18;
                            }
                        } else {
                            goto block_14;
                        }
                    } else {
                        gabi::call<void>(0x023878BC, temp_r3_3, 1);
                        callRet1 = gabi::call<s32>(0x02387A44, gabi::load<s32>(temp_r28 + temp_r27));
                        gabi::call<void>(0x023809E0, gabi::load<s32>(gabi::load<s32>(arg0 + 0x57CC) * 4 + temp_r26), callRet1);
                        gabi::call<void>(0x02380AD0, gabi::load<s32>(gabi::load<s32>(arg0 + 0x57CC) * 4 + temp_r26), 1);
block_14:
                        gabi::call<void>(0x0238789C, gabi::load<s32>(gabi::load<s32>(arg0 + 0x57CC) * 4 + temp_r26));
                        var_r3 = gabi::load<u32>(arg0 + gabi::load<s32>(arg0 + 0x57CC) * 0x28 + 0x38); var_r28 = arg0 + 0x28;
                        var_r25 = gabi::load<u8>(var_r3 + 0x6C);
                        if (arg2 != 0) {
                        } else {
                            goto block_18;
                        }
                    }
                } else {
                    goto block_17;
                }
            } else {
                gabi::call<void>(0x02380AD0, temp_r3, 0);
block_17:
                var_r3 = gabi::load<u32>(arg0 + gabi::load<s32>(arg0 + 0x57CC) * 0x28 + 0x38); var_r28 = arg0 + 0x28;
                var_r25 = gabi::load<u8>(var_r3 + 0x6C);
                if (arg2 == 0) {
block_18:
                    if (gabi::load<s32>(arg0 + 0x5840) == 0 && (s32)var_r25 == 0) {
                        gabi::call<void>(0x021C7B6C, (s32)var_r3);
                    }
                }
            }
            temp_r3_5 = (u32)gabi::call<s32>(0x02387A68, gabi::load<s32>(gabi::load<s32>(arg0 + 0x57CC) * 4 + temp_r26));
            gabi::store<s32>(temp_r31 + 0x100, gabi::load<s32>(temp_r3_5));
            gabi::store<s32>(temp_r31 + 0x104, gabi::load<s32>(temp_r3_5 + 4));
            gabi::store<s32>(temp_r31 + 0x108, gabi::load<s32>(temp_r3_5 + 8)); var_r27 = (u32)(temp_r31 + 0xCC); var_ctr = 3;
            callRet2 = gabi::call<s32>(0x02387A44, gabi::load<s32>(gabi::load<s32>(arg0 + 0x57CC) * 4 + temp_r26));
            var_r6 = (u32)(callRet2 - 4);
            do {
                gabi::store<s32>(var_r27 + 4, gabi::load<s32>(var_r6 + 4));
                gabi::store<s32>(var_r27 + 8, gabi::load<s32>(var_r6 + 8));
                gabi::store<s32>(var_r27 + 0xC, gabi::load<s32>(var_r6 + 0xC));
                var_r6 += 0x10;
                gabi::store<s32>(var_r27 + 0x10, gabi::load<s32>(var_r6));
                var_r27 += 0x10;
                var_ctr -= 1;
            } while (var_ctr != 0);
            callRet3 = gabi::call<s8>(0x02387940, gabi::load<s32>(gabi::load<s32>(arg0 + 0x57CC) * 4 + temp_r26));
            gabi::store<s8>(temp_r31 + 0x10C, callRet3);
            if (arg2 == 0 && gabi::load<s32>(arg0 + 0x5840) == 0 && (s32)var_r25 == 0) {
                gabi::call<void>(0x021C7BCC, gabi::load<s32>(var_r28 + gabi::load<s32>(arg0 + 0x57CC) * 0x28 + 0x10));
            }
        } else {
            var_r3_2 = gabi::load<u32>(arg0 + temp_r10 * 0x28 + 0x38); temp_r28_3 = arg0 + 0x28;
            temp_r27_2 = gabi::load<u8>(var_r3_2 + 0x6C);
            if (arg2 == 0 && gabi::load<s32>(arg0 + 0x5840) == 0 && (s32)temp_r27_2 == 0) {
                gabi::call<void>(0x021C7B6C, (s32)var_r3_2);
                var_r3_2 = gabi::load<u32>(temp_r28_3 + gabi::load<s32>(arg0 + 0x57CC) * 0x28 + 0x10);
            }
            temp_r26_2 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(var_r3_2 + 0x24) + 0x13C), var_r3_2, temp_r31);
            temp_r29 = gabi::call<s8>(0x021C7D20, gabi::load<s32>(temp_r28_3 + gabi::load<s32>(arg0 + 0x57CC) * 0x28 + 0x10), temp_r31, 1);
            if (arg2 == 0 && gabi::load<s32>(arg0 + 0x5840) == 0 && (s32)temp_r27_2 == 0) {
                gabi::call<void>(0x021C7BCC, gabi::load<s32>(temp_r28_3 + gabi::load<s32>(arg0 + 0x57CC) * 0x28 + 0x10));
            }
            if (temp_r26_2 != 0) {
                var_r12 = (u32)(temp_r26_2 - 4); var_ctr_2 = 3; var_r5 = (u32)(temp_r31 + 0xCC);
                do {
                    gabi::store<s32>(var_r5 + 4, gabi::load<s32>(var_r12 + 4));
                    gabi::store<s32>(var_r5 + 8, gabi::load<s32>(var_r12 + 8));
                    gabi::store<s32>(var_r5 + 0xC, gabi::load<s32>(var_r12 + 0xC));
                    var_r12 += 0x10;
                    gabi::store<s32>(var_r5 + 0x10, gabi::load<s32>(var_r12));
                    var_r5 += 0x10;
                    var_ctr_2 -= 1;
                } while (var_ctr_2 != 0);
            }
            gabi::store<s8>(temp_r31 + 0x10C, temp_r29);
        }
    }
}

VERIFY(0x02160068, func_02160068);
