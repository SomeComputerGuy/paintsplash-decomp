#include "paintsplash.h"

static s32 func_021D7164(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021D7164, s32, arg0, arg1, arg2);
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f10_ps1;
    f32 temp_f10_ps1_2;
    f32 temp_f10_ps1_3;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f6_ps1;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f7_3;
    f32 temp_f7_ps1;
    f32 temp_f7_ps1_2;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f8_3;
    f32 temp_f8_ps1;
    f32 temp_f8_ps1_2;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 temp_f9_ps1;
    f32 temp_f9_ps1_2;
    s16 temp_r0;
    s32 temp_r3;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r9;
    u32 temp_r5;
    u32 temp_r8;
    u32 temp_r11;
    u32 temp_r12;
    u32 temp_r7_2;
    u32 temp_r8_2;
    u32 temp_r9;
    u32 temp_r9_2;
    u32 temp_r9_3;
    u32 temp_r9_4;
    u32 temp_r9_5;
    u32 var_r6;
    f32 sp7C;
    f32 sp78;
    f32 sp70;
    f32 sp6C;
    f32 sp64;
    f32 sp60;
    f32 sp58;
    f32 sp50;
    f32 sp4C;
    f32 sp48;
    f32 sp40;
    f32 sp3C;
    f32 sp34;
    f32 sp30;
    f32 sp2C;
    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 callRet0;

    temp_r0 = gabi::load<s16>(arg0);
    if (temp_r0 == -1) {
        temp_r8 = gabi::load<u32>(arg0 + 4);
        if (temp_r8 < gabi::load<u32>(arg1 + 0xCC)) {
            temp_r9 = gabi::load<s32>(arg1 + 0x78 + 0x5C) + temp_r8 * 0x18;
            gabi::store<f32>(arg2, gabi::load<f32>(temp_r9 + 0xC));
            gabi::store<f32>(arg2 + 4, gabi::load<f32>(temp_r9 + 0x10));
            gabi::store<f32>(arg2 + 8, gabi::load<f32>(temp_r9 + 0x14));
            if ((s32)gabi::load<u8>(arg0 + 3) != 0) {
                goto block_26;
            }
            return 1;
        }
        return 0;
    }
    if (temp_r0 >= 0) {
        temp_r6 = gabi::load<s32>(arg1 + 0x1F4);
        var_r9 = temp_r6; temp_r5 = gabi::load<u32>(arg1 + 0x1C8);
        if (var_r9 != 0) {
            var_r9 = gabi::load<s32>(arg1 + 0x1F8) - temp_r6 >> 2;
        }
        if ((u32)temp_r0 < temp_r5 + var_r9) {
            if ((u32)temp_r0 < temp_r5) {
                if (gabi::load<u32>(arg0 + 4) >= gabi::load<u32>(gabi::load<s32>(arg1 + 0x1D4) + temp_r0 * 0x144 + 0x54)) {
                    return 0;
                }
                goto block_12;
            }
            if (gabi::load<u32>(arg0 + 4) < gabi::load<u32>(gabi::load<u32>(temp_r6 + (temp_r0 - temp_r5) * 4) + 0x54)) {
block_12:
                if ((u32)temp_r0 < temp_r5) {
                    var_r6 = (u32)(gabi::load<s32>(arg1 + 0x1D4) + temp_r0 * 0x144);
                    temp_r9_2 = gabi::load<s32>(var_r6 + 0x5C) + gabi::load<u32>(arg0 + 4) * 0x18;
                    gabi::store<f32>(arg2, gabi::load<f32>(temp_r9_2 + 0xC));
                    gabi::store<f32>(arg2 + 4, gabi::load<f32>(temp_r9_2 + 0x10));
                    gabi::store<f32>(arg2 + 8, gabi::load<f32>(temp_r9_2 + 0x14));
                    if ((s32)gabi::load<u8>(var_r6 + 0x126) != 0) {
                        goto block_16;
                    }
                    goto block_23;
                }
                var_r6 = gabi::load<u32>(temp_r6 + (temp_r0 - temp_r5) * 4);
                temp_r9_3 = gabi::load<s32>(var_r6 + 0x5C) + gabi::load<u32>(arg0 + 4) * 0x18;
                gabi::store<f32>(arg2, gabi::load<f32>(temp_r9_3 + 0xC));
                gabi::store<f32>(arg2 + 4, gabi::load<f32>(temp_r9_3 + 0x10));
                gabi::store<f32>(arg2 + 8, gabi::load<f32>(temp_r9_3 + 0x14));
                if ((s32)gabi::load<u8>(var_r6 + 0x126) != 0) {
block_16:
                    temp_r8_2 = gabi::load<s32>(var_r6 + 0x5C) + gabi::load<u32>(arg0 + 4) * 0x18; temp_r12 = var_r6 + 0xF4; temp_r7 = gabi::load<s32>(var_r6 + 0x50);
                    temp_r9_4 = (u32)(temp_r7 + gabi::load<s32>(temp_r8_2 + 4) * 0xC); temp_r11 = (u32)(temp_r7 + gabi::load<s32>(temp_r8_2 + 8) * 0xC); temp_r7_2 = (u32)(temp_r7 + gabi::load<s32>(temp_r8_2) * 0xC);
                    temp_f7 = gabi::load<f32>(temp_r7_2); temp_f7_ps1 = gabi::load<f32>(temp_r7_2 + 4); temp_f8 = gabi::load<f32>(temp_r7_2 + 8);
                    temp_f13 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r12 + 8), temp_f8, gabi::fmuls_ppc(gabi::load<f32>(var_r6 + 0xF4), temp_f7)), gabi::fmadds(gabi::load<f32>(temp_r12 + 0xC), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 4), temp_f7_ps1))); temp_f9_ps1 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r12 + 0x18), temp_f8, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x10), temp_f7)), gabi::fmadds(gabi::load<f32>(temp_r12 + 0x1C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x14), temp_f7_ps1)));
                    sp58 = temp_f9_ps1; temp_f10 = gabi::load<f32>(temp_r9_4); temp_f10_ps1 = gabi::load<f32>(temp_r9_4 + 4); temp_f11 = gabi::load<f32>(temp_r9_4 + 8); temp_f5 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r12 + 0x28), temp_f8, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x20), temp_f7)), gabi::fmadds(gabi::load<f32>(temp_r12 + 0x2C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x24), temp_f7_ps1)));
                    temp_f10_ps1_2 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r12 + 0x18), temp_f11, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x10), temp_f10)), gabi::fmadds(gabi::load<f32>(temp_r12 + 0x1C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x14), temp_f10_ps1))); sp60 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r12 + 8), temp_f11, gabi::fmuls_ppc(gabi::load<f32>(var_r6 + 0xF4), temp_f10)), gabi::fmadds(gabi::load<f32>(temp_r12 + 0xC), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 4), temp_f10_ps1)));
                    sp64 = temp_f10_ps1_2; temp_f6 = gabi::load<f32>(temp_r11); temp_f6_ps1 = gabi::load<f32>(temp_r11 + 4); temp_f0 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r12 + 0x28), temp_f11, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x20), temp_f10)), gabi::fmadds(gabi::load<f32>(temp_r12 + 0x2C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x24), temp_f10_ps1))); temp_f9 = gabi::load<f32>(temp_r11 + 8);
                    temp_f10_ps1_3 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r12 + 0x18), temp_f9, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x10), temp_f6)), gabi::fmadds(gabi::load<f32>(temp_r12 + 0x1C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x14), temp_f6_ps1))); temp_f31 = gabi::load<f32>(0x10021B4Cu); temp_f7_2 = gabi::fmadds(gabi::load<f32>(temp_r12 + 0x28), temp_f9, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x20), temp_f6)); temp_f7_ps1_2 = gabi::fmadds(gabi::load<f32>(temp_r12 + 0x2C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x24), temp_f6_ps1)); sp6C = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r12 + 8), temp_f9, gabi::fmuls_ppc(gabi::load<f32>(var_r6 + 0xF4), temp_f6)), gabi::fmadds(gabi::load<f32>(temp_r12 + 0xC), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 4), temp_f6_ps1)));
                    sp70 = temp_f10_ps1_3; sp34 = sp64; sp30 = sp60; sp3C = temp_f13; sp40 = sp58;
                    sp48 = gabi::fsubs_ppc(sp30, sp3C); sp4C = gabi::fsubs_ppc(sp34, sp40);
                    spC = sp4C; sp8 = sp48;
                    temp_f11_2 = sp8; sp50 = gabi::fsubs_ppc(temp_f0, temp_f5); temp_f5_2 = spC;
                    sp10 = sp50; sp34 = sp58; temp_f7_3 = gabi::fsubs_ppc(gabi::fadds_ppc(temp_f7_2, temp_f7_ps1_2), temp_f5); sp8 = sp6C; sp30 = temp_f13; spC = sp70;
                    sp78 = gabi::fsubs_ppc(sp8, temp_f13); sp7C = gabi::fsubs_ppc(spC, sp34);
                    temp_f30 = gabi::fmsubs(temp_f5_2, temp_f7_3, gabi::fmuls_ppc(sp10, sp7C)); temp_f29 = gabi::fmsubs(sp10, sp78, gabi::fmuls_ppc(temp_f11_2, temp_f7_3)); temp_f28 = gabi::fmsubs(temp_f11_2, sp7C, gabi::fmuls_ppc(temp_f5_2, sp78));
                    temp_r3 = gabi::call<s32>(0x024129C0);
                    temp_f1 = gabi::fmadds(temp_f28, temp_f28, gabi::fmadds(temp_f30, temp_f30, gabi::fmuls_ppc(temp_f29, temp_f29)));
                    if (temp_f1 == temp_f31 || temp_f1 == gabi::load<f32>(0x10169644u) || ((sp2C = temp_f1), (u32)(gabi::f32_bits(sp2C) * 2) > 0xFF000000u != 0)) {
                        sp18 = gabi::load<f32>(temp_r3 + 4); sp1C = gabi::load<f32>(temp_r3 + 8); sp14 = gabi::load<f32>(temp_r3);
                    } else {
                        callRet0 = gabi::call<f32>(0x0274C924, temp_f1);
                        temp_f1_2 = gabi::fdivs_ppc(gabi::load<f32>(0x10021B8Cu), callRet0);
                        sp14 = gabi::fmuls_ppc(temp_f30, temp_f1_2); sp18 = gabi::fmuls_ppc(temp_f29, temp_f1_2); sp1C = gabi::fmuls_ppc(temp_f28, temp_f1_2);
                    }
                    gabi::store<f32>(arg2, sp14); gabi::store<f32>(arg2 + 8, sp1C); gabi::store<f32>(arg2 + 4, sp18);
                    if ((s32)gabi::load<u8>(arg0 + 3) != 0) {
                        goto block_26;
                    }
                } else {
block_23:
                    if ((s32)gabi::load<u8>(var_r6 + 0x124) != 0) {
                        temp_f12 = gabi::load<f32>(arg2 + 8); temp_r9_5 = var_r6 + 0xC4; temp_f8_2 = gabi::load<f32>(arg2); temp_f8_ps1 = gabi::load<f32>(arg2 + 4);
                        temp_f9_2 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r9_5 + 8), temp_f12, gabi::fmuls_ppc(gabi::load<f32>(var_r6 + 0xC4), temp_f8_2)), gabi::fmadds(gabi::load<f32>(temp_r9_5 + 0xC), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r9_5 + 4), temp_f8_ps1))); temp_f9_ps1_2 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r9_5 + 0x18), temp_f12, gabi::fmuls_ppc(gabi::load<f32>(temp_r9_5 + 0x10), temp_f8_2)), gabi::fmadds(gabi::load<f32>(temp_r9_5 + 0x1C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r9_5 + 0x14), temp_f8_ps1)));
                        gabi::store<f32>(arg2 + 8, gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r9_5 + 0x28), temp_f12, gabi::fmuls_ppc(gabi::load<f32>(temp_r9_5 + 0x20), temp_f8_2)), gabi::fmadds(gabi::load<f32>(temp_r9_5 + 0x2C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r9_5 + 0x24), temp_f8_ps1))));
                        gabi::store<f32>(arg2, temp_f9_2); gabi::store<f32>(arg2 + 4, temp_f9_ps1_2);
                    }
                    if ((s32)gabi::load<u8>(arg0 + 3) != 0) {
block_26:
                        temp_f13_2 = gabi::load<f32>(0x10021B88u);
                        temp_f8_3 = gabi::fmuls_ppc(gabi::load<f32>(arg2), temp_f13_2); temp_f8_ps1_2 = gabi::fmuls_ppc(gabi::load<f32>(arg2 + 4), temp_f13_2);
                        gabi::store<f32>(arg2 + 8, -gabi::load<f32>(arg2 + 8));
                        gabi::store<f32>(arg2, temp_f8_3); gabi::store<f32>(arg2 + 4, temp_f8_ps1_2);
                    }
                }
                return 1;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}

VERIFY(0x021D7164, func_021D7164);
