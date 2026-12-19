#include "paintsplash.h"

static void func_026611AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026611AC, void, arg0);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f12_3;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f13_3;
    s32 temp_r27;
    s32 temp_r28;
    s32 temp_r29_2;
    s32 var_r28_2;
    s32 var_r28_3;
    s32 var_r31;
    s32 var_r31_2;
    s32 var_r31_3;
    s32 var_r31_4;
    u32 temp_r10;
    u32 temp_r12;
    u32 temp_r12_2;
    u32 temp_r12_3;
    u32 temp_r6_2;
    u32 temp_r6_3;
    u32 temp_r7_2;
    u32 temp_r9_3;
    u32 temp_r9_4;
    u32 var_r27;
    u32 var_r27_2;
    u32 var_r28;
    u32 temp_r29;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r6;
    u32 temp_r7;
    u32 temp_r7_3;
    u32 temp_r8;
    u32 temp_r8_2;
    u32 temp_r9;
    u32 temp_r9_2;
    u32 var_r3;

    if ((s32)gabi::load<u8>(arg0 + 8) == 0) {
        temp_r29 = (u32)(arg0 + 0x4C); var_r31 = 0; var_r28 = 0x10u;
loop_2:
        if (gabi::load<s32>(temp_r29 + var_r31) == 0 || gabi::call<s32>(0x02660D88, (s32)(temp_r29 + var_r31)) != 0) {
            var_r28 -= 1;
            var_r31 += 0x10;
            if (var_r28 == 0) {
                temp_r28 = gabi::load<s32>(arg0 + 0x154);
                gabi::store<u8>(arg0 + 8, 1u);
                temp_r27 = gabi::load<s32>(gabi::load<u32>(arg0 + 0x4C) + 4);
                var_r31_2 = gabi::call<s32>(0x02413E40, 0x120, 4, 0x6C697665);
                if (var_r31_2 != 0) {
                    var_r31_2 = gabi::call<s32>(0x021C6E38, var_r31_2, temp_r28, temp_r27, 8, (s32)(temp_r29 + 8));
                }
                gabi::call<void>(0x0237A164, temp_r28, var_r31_2);
                var_r3 = gabi::load<u32>(arg0 + 0x158);
                if (var_r3 != (u32)var_r31_2) {
                    if ((s32)var_r3 != 0) {
                        gabi::call<void>(0x02377884, (s32)var_r3);
                    }
                    var_r3 = (u32)var_r31_2;
                    gabi::store<u32>(arg0 + 0x158, var_r3);
                }
                gabi::call<void>(0x023778A0, (s32)var_r3, arg0 + 9);
                temp_r3 = gabi::load<u32>(arg0 + 0x158);
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x24) + 0xFC), temp_r3, gabi::load<s32>(0x100B5F30u) + 0x48);
                temp_r9 = gabi::load<u32>(temp_r29 + 4);
                if (temp_r9 != 0u) {
                    gabi::call<void>(0x021C8DF0, gabi::load<s32>(gabi::load<u32>(arg0 + 0x158) + 0x98), gabi::load<s32>(temp_r9 + 4));
                }
                var_r28_2 = 0x10; var_r27 = 0xFu; var_r31_3 = 1;
                do {
                    temp_r8 = temp_r29 + var_r28_2;
                    if (gabi::load<s32>(temp_r29 + var_r28_2) != 0) {
                        temp_r9_2 = gabi::load<u32>(temp_r8 + 4); temp_r7 = gabi::load<u32>(temp_r8); temp_r3_2 = gabi::load<u32>(arg0 + 0x158);
                        if (temp_r9_2 != 0u) {
                            gabi::call<void>(0x021C74B4, (s32)temp_r3_2, var_r31_3, gabi::load<s32>(temp_r7 + 4), gabi::load<s32>(temp_r9_2 + 4), 8, (s32)(temp_r8 + 8));
                        } else {
                            gabi::call<void>(0x021C74B4, (s32)temp_r3_2, var_r31_3, gabi::load<s32>(temp_r7 + 4), 0, 8, (s32)(temp_r8 + 8));
                        }
                    }
                    var_r27 -= 1;
                    var_r31_3 += 1;
                    var_r28_2 += 0x10;
                } while (var_r27 != 0);
                var_r31_4 = 0; temp_r29_2 = arg0 + 0x164; var_r28_3 = 0; var_r27_2 = 8u;
                do {
                    if ((s32)gabi::load<u8>(temp_r29_2 + var_r28_3) != 0) {
                        gabi::call<void>(0x02660E18, arg0, temp_r29_2 + var_r28_3, var_r31_4);
                    }
                    var_r27_2 -= 1;
                    var_r31_4 += 1;
                    var_r28_3 += 0x20;
                } while (var_r27_2 != 0);
                gabi::call<void>(0x02660FD0, arg0, gabi::load<s32>(arg0 + 0x15C));
                gabi::call<void>(0x02660FF4, arg0, gabi::load<s32>(arg0 + 0x160));
                goto block_24;
            }
            goto loop_2;
        }
    } else {
block_24:
        gabi::store<u8>(gabi::load<u32>(arg0 + 0x158) + 0xE5, gabi::load<u8>(arg0 + 0x288));
        temp_r3_3 = (u32)gabi::call<s32>(0x02660E04, arg0);
        gabi::store<s32>(temp_r3_3 + 0x88, (s32)(gabi::load<s32>(temp_r3_3 + 0x88) & ~0x80000000u | gabi::load<u8>(arg0 + 0x289) << 0x1F));
        temp_r3_4 = (u32)gabi::call<s32>(0x02660E04, arg0);
        gabi::store<s32>(temp_r3_4 + 0x84, gabi::load<s32>(temp_r3_4 + 0x84) & ~4 | gabi::load<u8>(arg0 + 0x289) << 2 & 4);
        if ((s32)gabi::load<u8>(arg0 + 0x2CC) != 0) {
            gabi::call<void>(0x02661084, arg0, (s32)gabi::load<u8>(arg0 + 0x2CD), (s32)gabi::load<u8>(arg0 + 0x2CE));
            gabi::store<u8>(arg0 + 0x2CE, 0u); gabi::store<u8>(arg0 + 0x2CC, 0u); gabi::store<u8>(arg0 + 0x2CD, 0u);
        }
        temp_r6 = gabi::load<u32>(gabi::load<u32>(arg0 + 0x158) + 0x80); temp_f0 = gabi::load<f32>(arg0 + 0x264); temp_f12 = gabi::load<f32>(arg0 + 0x268); temp_f13 = gabi::load<f32>(arg0 + 0x26C);
        if (gabi::load<f32>(temp_r6 + 0x20) != temp_f0) {
            temp_r10 = gabi::load<u32>(temp_r6 + 0x10);
            gabi::store<f32>(temp_r6 + 0x20, temp_f0);
            gabi::store<s8>(temp_r10, (s8)1);
        }
        if (gabi::load<f32>(temp_r6 + 0x24) != temp_f12) {
            temp_r12 = gabi::load<u32>(temp_r6 + 0x10);
            gabi::store<f32>(temp_r6 + 0x24, temp_f12);
            gabi::store<s8>(temp_r12, (s8)1);
        }
        if (gabi::load<f32>(temp_r6 + 0x28) != temp_f13) {
            temp_r7_2 = gabi::load<u32>(temp_r6 + 0x10);
            gabi::store<f32>(temp_r6 + 0x28, temp_f13);
            gabi::store<s8>(temp_r7_2, (s8)1);
        }
        temp_r7_3 = gabi::load<u32>(gabi::load<u32>(arg0 + 0x158) + 0x84); temp_f11 = gabi::load<f32>(arg0 + 0x27C); temp_f12_2 = gabi::load<f32>(arg0 + 0x280); temp_f13_2 = gabi::load<f32>(arg0 + 0x284);
        if (gabi::load<f32>(temp_r7_3 + 0x20) != temp_f11) {
            temp_r12_2 = gabi::load<u32>(temp_r7_3 + 0x10);
            gabi::store<f32>(temp_r7_3 + 0x20, temp_f11);
            gabi::store<s8>(temp_r12_2, (s8)1);
        }
        if (gabi::load<f32>(temp_r7_3 + 0x24) != temp_f12_2) {
            temp_r6_2 = gabi::load<u32>(temp_r7_3 + 0x10);
            gabi::store<f32>(temp_r7_3 + 0x24, temp_f12_2);
            gabi::store<s8>(temp_r6_2, (s8)1);
        }
        if (gabi::load<f32>(temp_r7_3 + 0x28) != temp_f13_2) {
            temp_r9_3 = gabi::load<u32>(temp_r7_3 + 0x10);
            gabi::store<f32>(temp_r7_3 + 0x28, temp_f13_2);
            gabi::store<s8>(temp_r9_3, (s8)1);
        }
        temp_r8_2 = gabi::load<u32>(gabi::load<u32>(arg0 + 0x158) + 0x88); temp_f0_2 = gabi::load<f32>(arg0 + 0x270); temp_f12_3 = gabi::load<f32>(arg0 + 0x274); temp_f13_3 = gabi::load<f32>(arg0 + 0x278);
        if (gabi::load<f32>(temp_r8_2 + 0x20) != temp_f0_2) {
            temp_r6_3 = gabi::load<u32>(temp_r8_2 + 0x10);
            gabi::store<f32>(temp_r8_2 + 0x20, temp_f0_2);
            gabi::store<s8>(temp_r6_3, (s8)1);
        }
        if (gabi::load<f32>(temp_r8_2 + 0x24) != temp_f12_3) {
            temp_r9_4 = gabi::load<u32>(temp_r8_2 + 0x10);
            gabi::store<f32>(temp_r8_2 + 0x24, temp_f12_3);
            gabi::store<s8>(temp_r9_4, (s8)1);
        }
        if (gabi::load<f32>(temp_r8_2 + 0x28) != temp_f13_3) {
            temp_r12_3 = gabi::load<u32>(temp_r8_2 + 0x10);
            gabi::store<f32>(temp_r8_2 + 0x28, temp_f13_3);
            gabi::store<s8>(temp_r12_3, (s8)1);
        }
        gabi::call<void>(0x026610F8, arg0);
    }
}

VERIFY(0x026611AC, func_026611AC);
