#include "paintsplash.h"

static void func_026A6DE0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026A6DE0, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_ps1;
    f32 temp_f0_ps1_2;
    f32 temp_f0_ps1_3;
    f32 temp_f0_ps1_4;
    f32 temp_f0_ps1_5;
    f32 temp_f0_ps1_6;
    f32 temp_f0_ps1_7;
    f32 temp_f0_ps1_8;
    f32 temp_f0_ps1_9;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f10_ps1;
    f32 temp_f10_ps1_2;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f11_3;
    f32 temp_f11_4;
    f32 temp_f11_5;
    f32 temp_f11_ps1;
    f32 temp_f11_ps1_2;
    f32 temp_f11_ps1_3;
    f32 temp_f11_ps1_4;
    f32 temp_f11_ps1_5;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f12_3;
    f32 temp_f12_4;
    f32 temp_f12_ps1;
    f32 temp_f12_ps1_2;
    f32 temp_f12_ps1_3;
    f32 temp_f12_ps1_4;
    f32 temp_f12_ps1_5;
    f32 temp_f12_ps1_6;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f13_ps1;
    f32 temp_f13_ps1_2;
    f32 temp_f13_ps1_3;
    f32 temp_f13_ps1_4;
    f32 temp_f13_ps1_5;
    f32 temp_f13_ps1_6;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_ps1;
    f32 temp_f4_ps1_2;
    f32 temp_f4_ps1_3;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_ps1;
    f32 temp_f5_ps1_2;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f6_ps1;
    f32 temp_f6_ps1_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f7_ps1;
    f32 temp_f7_ps1_2;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f8_ps1;
    f32 temp_f8_ps1_2;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 temp_f9_ps1;
    f32 temp_f9_ps1_2;
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r9;
    s32 temp_r9_2;
    s32 temp_r9_4;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_r31;
    s32 var_r4;
    s32 var_r5;
    s32 var_r8;
    s32 var_r9;
    u16 temp_r10_2;
    u16 temp_r30;
    u16 temp_r8;
    u32 var_r29;
    u32 var_r7;
    u32 temp_r10;
    u32 temp_r10_3;
    u32 temp_r11;
    u32 temp_r12;
    u32 temp_r7;
    u32 temp_r8_2;
    u32 temp_r9_3;
    u32 temp_r9_5;

    temp_r12 = gabi::load<u32>(arg0 + 0xC);
    gabi::store<u16>(arg0 + 4, (u16)(gabi::load<u16>(arg0 + 4) | 4));
    temp_r30 = gabi::load<u16>(arg0 + 0x2C); temp_r11 = gabi::load<u32>(arg0 + 0x10);
    if ((u32)(gabi::load<s32>(temp_r12) & 0x0C000000) == 0x0C000000) {
        var_r9 = 0; var_r7 = 3u;
        do {
            var_r8 = 0; var_ctr = 4;
loop_3:
            gabi::store<f32>(temp_r11 + var_r9 + var_r8, gabi::load<f32>(arg1 + var_r9 + var_r8));
            var_r8 += 4;
            var_ctr -= 1;
            if (var_ctr != 0) {
                goto loop_3;
            }
            var_r7 -= 1;
            var_r9 += 0x10;
        } while (var_r7 != 0);
        temp_r9 = gabi::load<s32>(temp_r12); var_r4 = 1;
        gabi::store<s32>(temp_r12, temp_r9 & 0x0FFFFFFF & ~0x30000000 | temp_r9 << 4 & 0x30000000);
        if ((s32)temp_r30 > 1) {
            goto loop_8;
        }
    } else {
        temp_f11 = gabi::load<f32>(arg1); temp_f11_ps1 = gabi::load<f32>(arg1 + 4); temp_r10 = temp_r12 + 0x10;
        temp_f8 = gabi::load<f32>(temp_r10 + 8); temp_f8_ps1 = gabi::load<f32>(temp_r10 + 0xC); temp_f12 = gabi::load<f32>(arg1 + 8); temp_f12_ps1 = gabi::load<f32>(arg1 + 0xC); temp_f6 = gabi::load<f32>(temp_r12 + 0x10); temp_f6_ps1 = gabi::load<f32>(temp_r10 + 4); temp_f9 = gabi::load<f32>(temp_r10 + 0x18); temp_f9_ps1 = gabi::load<f32>(temp_r10 + 0x1C); temp_f7 = gabi::load<f32>(temp_r10 + 0x10); temp_f7_ps1 = gabi::load<f32>(temp_r10 + 0x14); temp_f10 = gabi::load<f32>(temp_r10 + 0x28); temp_f10_ps1 = gabi::load<f32>(temp_r10 + 0x2C); temp_f5 = gabi::load<f32>(0x1009EC80u); temp_f5_ps1 = gabi::load<f32>(0x1009EC84u);
        temp_f13 = gabi::fmadds(temp_f7, temp_f11_ps1, gabi::fmuls_ppc(temp_f6, temp_f11)); temp_f13_ps1 = gabi::fmadds(temp_f7_ps1, temp_f11_ps1, gabi::fmuls_ppc(temp_f6_ps1, temp_f11)); temp_f11_2 = gabi::load<f32>(temp_r10 + 0x20); temp_f11_ps1_2 = gabi::load<f32>(temp_r10 + 0x24); temp_f0_ps1 = gabi::fmadds(temp_f5_ps1, temp_f12_ps1, gabi::fmadds(temp_f10_ps1, temp_f12, gabi::fmadds(temp_f9_ps1, temp_f11_ps1, gabi::fmuls_ppc(temp_f8_ps1, temp_f11))));
        gabi::store<f32>(temp_r11 + 8, gabi::fmadds(temp_f5, temp_f12_ps1, gabi::fmadds(temp_f10, temp_f12, gabi::fmadds(temp_f9, temp_f11_ps1, gabi::fmuls_ppc(temp_f8, temp_f11))))); gabi::store<f32>(temp_r11 + 0xC, temp_f0_ps1); temp_f13_ps1_2 = gabi::fmadds(temp_f11_ps1_2, temp_f12, temp_f13_ps1); gabi::store<f32>(temp_r11, gabi::fmadds(temp_f11_2, temp_f12, temp_f13));
        gabi::store<f32>(temp_r11 + 4, temp_f13_ps1_2);
        temp_f4 = gabi::load<f32>(arg1 + 0x10); temp_f4_ps1 = gabi::load<f32>(arg1 + 0x14); temp_f12_2 = gabi::load<f32>(arg1 + 0x18); temp_f12_ps1_2 = gabi::load<f32>(arg1 + 0x1C);
        temp_f13_ps1_3 = gabi::fmadds(temp_f11_ps1_2, temp_f12_2, gabi::fmadds(temp_f7_ps1, temp_f4_ps1, gabi::fmuls_ppc(temp_f6_ps1, temp_f4))); temp_f0 = gabi::fmadds(temp_f5, temp_f12_ps1_2, gabi::fmadds(temp_f10, temp_f12_2, gabi::fmadds(temp_f9, temp_f4_ps1, gabi::fmuls_ppc(temp_f8, temp_f4)))); temp_f0_ps1_2 = gabi::fmadds(temp_f5_ps1, temp_f12_ps1_2, gabi::fmadds(temp_f10_ps1, temp_f12_2, gabi::fmadds(temp_f9_ps1, temp_f4_ps1, gabi::fmuls_ppc(temp_f8_ps1, temp_f4)))); gabi::store<f32>(temp_r11 + 0x10, gabi::fmadds(temp_f11_2, temp_f12_2, gabi::fmadds(temp_f7, temp_f4_ps1, gabi::fmuls_ppc(temp_f6, temp_f4))));
        gabi::store<f32>(temp_r11 + 0x14, temp_f13_ps1_3); gabi::store<f32>(temp_r11 + 0x18, temp_f0); gabi::store<f32>(temp_r11 + 0x1C, temp_f0_ps1_2);
        temp_f4_2 = gabi::load<f32>(arg1 + 0x20); temp_f4_ps1_2 = gabi::load<f32>(arg1 + 0x24); temp_f12_3 = gabi::load<f32>(arg1 + 0x28); temp_f12_ps1_3 = gabi::load<f32>(arg1 + 0x2C);
        temp_f13_ps1_4 = gabi::fmadds(temp_f11_ps1_2, temp_f12_3, gabi::fmadds(temp_f7_ps1, temp_f4_ps1_2, gabi::fmuls_ppc(temp_f6_ps1, temp_f4_2))); temp_f0_2 = gabi::fmadds(temp_f5, temp_f12_ps1_3, gabi::fmadds(temp_f10, temp_f12_3, gabi::fmadds(temp_f9, temp_f4_ps1_2, gabi::fmuls_ppc(temp_f8, temp_f4_2)))); temp_f0_ps1_3 = gabi::fmadds(temp_f5_ps1, temp_f12_ps1_3, gabi::fmadds(temp_f10_ps1, temp_f12_3, gabi::fmadds(temp_f9_ps1, temp_f4_ps1_2, gabi::fmuls_ppc(temp_f8_ps1, temp_f4_2)))); gabi::store<f32>(temp_r11 + 0x20, gabi::fmadds(temp_f11_2, temp_f12_3, gabi::fmadds(temp_f7, temp_f4_ps1_2, gabi::fmuls_ppc(temp_f6, temp_f4_2))));
        gabi::store<f32>(temp_r11 + 0x24, temp_f13_ps1_4); gabi::store<f32>(temp_r11 + 0x28, temp_f0_2); gabi::store<f32>(temp_r11 + 0x2C, temp_f0_ps1_3);
        temp_r9_2 = gabi::load<s32>(temp_r12); var_r4 = 1;
        gabi::store<s32>(temp_r12, temp_r9_2 & 0x0FFFFFFF & ~0x30000000 | temp_r9_2 << 4 & 0x30000000);
        if ((s32)temp_r30 > 1) {
loop_8:
            temp_r9_3 = (u32)(gabi::load<s32>(arg0 + 8) + (var_r4 << 6));
            temp_r10_2 = gabi::load<u16>(temp_r9_3 + 4); temp_r8 = gabi::load<u16>(temp_r9_3 + 6);
            temp_r9_4 = temp_r10_2 << 6;
            temp_r31 = gabi::load<s32>(temp_r9_4 + temp_r12); temp_r7 = temp_r11 + temp_r10_2 * 0x30;
            temp_r31_2 = (s32)(temp_r31 & ~0xF0000000u | gabi::load<s32>((temp_r8 << 6) + temp_r12) & temp_r31 * 0x10 & 0xF0000000u); temp_r8_2 = temp_r11 + temp_r8 * 0x30; temp_r9_5 = temp_r9_4 + temp_r12;
            gabi::store<s32>(temp_r9_4 + temp_r12, temp_r31_2);
            if ((u32)(temp_r31_2 & 0x0C000000) == 0x0C000000) {
                var_r5 = 0; var_r29 = 3u;
                do {
                    var_r31 = 0; var_ctr_2 = 4;
loop_11:
                    gabi::store<f32>(temp_r7 + var_r5 + var_r31, gabi::load<f32>(temp_r8_2 + var_r5 + var_r31));
                    var_r31 += 4;
                    var_ctr_2 -= 1;
                    if (var_ctr_2 != 0) {
                        goto loop_11;
                    }
                    var_r29 -= 1;
                    var_r5 += 0x10;
                } while (var_r29 != 0);
                var_r4 += 1;
                if (var_r4 >= (s32)temp_r30) {
                    return;
                }
                goto loop_8;
            }
            temp_f11_3 = gabi::load<f32>(temp_r8_2); temp_f11_ps1_3 = gabi::load<f32>(temp_r8_2 + 4); temp_r10_3 = temp_r9_5 + 0x10; temp_f12_4 = gabi::load<f32>(temp_r8_2 + 8); temp_f12_ps1_4 = gabi::load<f32>(temp_r8_2 + 0xC); temp_f4_3 = gabi::load<f32>(temp_r9_5 + 0x10);
            temp_f4_ps1_3 = gabi::load<f32>(temp_r10_3 + 4); temp_f6_2 = gabi::load<f32>(temp_r10_3 + 0x10); temp_f6_ps1_2 = gabi::load<f32>(temp_r10_3 + 0x14); temp_f7_2 = gabi::load<f32>(temp_r10_3 + 0x20); temp_f7_ps1_2 = gabi::load<f32>(temp_r10_3 + 0x24); temp_f8_2 = gabi::load<f32>(temp_r10_3 + 8); temp_f8_ps1_2 = gabi::load<f32>(temp_r10_3 + 0xC);
            temp_f13_ps1_5 = gabi::fmadds(temp_f7_ps1_2, temp_f12_4, gabi::fmadds(temp_f6_ps1_2, temp_f11_ps1_3, gabi::fmuls_ppc(temp_f4_ps1_3, temp_f11_3))); temp_f9_2 = gabi::load<f32>(temp_r10_3 + 0x18); temp_f9_ps1_2 = gabi::load<f32>(temp_r10_3 + 0x1C); temp_f10_2 = gabi::load<f32>(temp_r10_3 + 0x28); temp_f10_ps1_2 = gabi::load<f32>(temp_r10_3 + 0x2C); temp_f5_2 = gabi::load<f32>(0x1009EC80u); temp_f5_ps1_2 = gabi::load<f32>(0x1009EC84u);
            temp_f0_3 = gabi::fmadds(temp_f10_2, temp_f12_4, gabi::fmadds(temp_f9_2, temp_f11_ps1_3, gabi::fmuls_ppc(temp_f8_2, temp_f11_3))); temp_f0_ps1_4 = gabi::fmadds(temp_f10_ps1_2, temp_f12_4, gabi::fmadds(temp_f9_ps1_2, temp_f11_ps1_3, gabi::fmuls_ppc(temp_f8_ps1_2, temp_f11_3))); gabi::store<f32>(temp_r7, gabi::fmadds(temp_f7_2, temp_f12_4, gabi::fmadds(temp_f6_2, temp_f11_ps1_3, gabi::fmuls_ppc(temp_f4_3, temp_f11_3)))); gabi::store<f32>(temp_r7 + 4, temp_f13_ps1_5);
            temp_f0_ps1_5 = gabi::fmadds(temp_f5_ps1_2, temp_f12_ps1_4, temp_f0_ps1_4); gabi::store<f32>(temp_r7 + 8, gabi::fmadds(temp_f5_2, temp_f12_ps1_4, temp_f0_3));
            gabi::store<f32>(temp_r7 + 0xC, temp_f0_ps1_5);
            temp_f11_4 = gabi::load<f32>(temp_r8_2 + 0x10); temp_f11_ps1_4 = gabi::load<f32>(temp_r8_2 + 0x14); temp_f0_4 = gabi::load<f32>(temp_r8_2 + 0x18); temp_f0_ps1_6 = gabi::load<f32>(temp_r8_2 + 0x1C);
            temp_f12_ps1_5 = gabi::fmadds(temp_f7_ps1_2, temp_f0_4, gabi::fmadds(temp_f6_ps1_2, temp_f11_ps1_4, gabi::fmuls_ppc(temp_f4_ps1_3, temp_f11_4))); temp_f0_5 = gabi::fmadds(temp_f5_2, temp_f0_ps1_6, gabi::fmadds(temp_f10_2, temp_f0_4, gabi::fmadds(temp_f9_2, temp_f11_ps1_4, gabi::fmuls_ppc(temp_f8_2, temp_f11_4)))); temp_f0_ps1_7 = gabi::fmadds(temp_f5_ps1_2, temp_f0_ps1_6, gabi::fmadds(temp_f10_ps1_2, temp_f0_4, gabi::fmadds(temp_f9_ps1_2, temp_f11_ps1_4, gabi::fmuls_ppc(temp_f8_ps1_2, temp_f11_4)))); gabi::store<f32>(temp_r7 + 0x10, gabi::fmadds(temp_f7_2, temp_f0_4, gabi::fmadds(temp_f6_2, temp_f11_ps1_4, gabi::fmuls_ppc(temp_f4_3, temp_f11_4))));
            gabi::store<f32>(temp_r7 + 0x14, temp_f12_ps1_5); gabi::store<f32>(temp_r7 + 0x18, temp_f0_5); gabi::store<f32>(temp_r7 + 0x1C, temp_f0_ps1_7);
            temp_f11_5 = gabi::load<f32>(temp_r8_2 + 0x20); temp_f11_ps1_5 = gabi::load<f32>(temp_r8_2 + 0x24); temp_f0_6 = gabi::load<f32>(temp_r8_2 + 0x28); temp_f0_ps1_8 = gabi::load<f32>(temp_r8_2 + 0x2C);
            temp_f12_ps1_6 = gabi::fmadds(temp_f7_ps1_2, temp_f0_6, gabi::fmadds(temp_f6_ps1_2, temp_f11_ps1_5, gabi::fmuls_ppc(temp_f4_ps1_3, temp_f11_5)));
            var_r4 += 1;
            temp_f13_2 = gabi::fmadds(temp_f10_2, temp_f0_6, gabi::fmadds(temp_f9_2, temp_f11_ps1_5, gabi::fmuls_ppc(temp_f8_2, temp_f11_5))); temp_f13_ps1_6 = gabi::fmadds(temp_f10_ps1_2, temp_f0_6, gabi::fmadds(temp_f9_ps1_2, temp_f11_ps1_5, gabi::fmuls_ppc(temp_f8_ps1_2, temp_f11_5))); gabi::store<f32>(temp_r7 + 0x20, gabi::fmadds(temp_f7_2, temp_f0_6, gabi::fmadds(temp_f6_2, temp_f11_ps1_5, gabi::fmuls_ppc(temp_f4_3, temp_f11_5)))); gabi::store<f32>(temp_r7 + 0x24, temp_f12_ps1_6);
            temp_f0_ps1_9 = gabi::fmadds(temp_f5_ps1_2, temp_f0_ps1_8, temp_f13_ps1_6); gabi::store<f32>(temp_r7 + 0x28, gabi::fmadds(temp_f5_2, temp_f0_ps1_8, temp_f13_2));
            gabi::store<f32>(temp_r7 + 0x2C, temp_f0_ps1_9);
            if (var_r4 >= (s32)temp_r30) {
            } else {
                goto loop_8;
            }
        }
    }
}

VERIFY(0x026A6DE0, func_026A6DE0);
