#include "paintsplash.h"

static s32 func_021D6E24(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x021D6E24, s32, arg0, arg1, arg2, arg3, arg4);
    f32 temp_f0;
    f32 temp_f0_ps1;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f12_3;
    f32 temp_f12_ps1;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f13_ps1;
    s16 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r11;
    s32 temp_r12;
    s32 temp_r12_3;
    s32 temp_r12_4;
    s32 temp_r12_5;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r7_4;
    s32 temp_r7_6;
    s32 temp_r8;
    s32 temp_r9;
    s32 temp_r9_3;
    s32 temp_r9_4;
    s32 temp_ret;
    u32 temp_r11_2;
    u32 temp_r10;
    u32 temp_r10_2;
    u32 temp_r12_2;
    u32 temp_r7_3;
    u32 temp_r7_5;
    u32 temp_r7_7;
    u32 temp_r8_2;
    u32 temp_r8_3;
    u32 temp_r9_2;
    u32 var_r11;

    temp_r0 = gabi::load<s16>(arg0);
    if (temp_r0 >= -1) {
        if (temp_r0 <= -1) {
            temp_ret = gabi::call<s32>(0x021E8C84, arg1, gabi::load<s32>(arg0 + 4));
            temp_r7 = gabi::load<s32>(arg1 + 0xC8); temp_r8 = gabi::load<s32>(arg0 + 4) * 0x18; temp_r11 = gabi::load<s32>(arg1 + 0xD4);
            temp_r10 = (u32)(temp_r11 + temp_r8); temp_r12 = gabi::load<s32>(temp_r11 + temp_r8) * 0xC; temp_f13 = gabi::load<f32>(temp_ret * 4 + gabi::load<s32>(arg1 + 0x1BC));
            temp_r8_2 = (u32)(temp_r12 + temp_r7); gabi::store<f32>(arg2, gabi::load<f32>(temp_r12 + temp_r7));
            gabi::store<f32>(arg2 + 4, gabi::load<f32>(temp_r8_2 + 4));
            temp_f0 = gabi::fadds_ppc(gabi::load<f32>(arg2 + 4), temp_f13);
            gabi::store<f32>(arg2 + 8, gabi::load<f32>(temp_r8_2 + 8));
            gabi::store<f32>(arg2 + 4, temp_f0);
            temp_r9 = gabi::load<s32>(temp_r10 + 4) * 0xC; temp_r7_2 = gabi::load<s32>(arg1 + 0xC8);
            temp_r9_2 = (u32)(temp_r9 + temp_r7_2); gabi::store<f32>(arg3, gabi::load<f32>(temp_r9 + temp_r7_2));
            gabi::store<f32>(arg3 + 4, gabi::load<f32>(temp_r9_2 + 4));
            temp_f12 = gabi::fadds_ppc(gabi::load<f32>(arg3 + 4), temp_f13);
            gabi::store<f32>(arg3 + 8, gabi::load<f32>(temp_r9_2 + 8));
            gabi::store<f32>(arg3 + 4, temp_f12);
            temp_r9_3 = gabi::load<s32>(temp_r10 + 8) * 0xC; temp_r0_2 = gabi::load<s32>(arg1 + 0xC8);
            temp_r12_2 = (u32)(temp_r9_3 + temp_r0_2); gabi::store<f32>(arg4, gabi::load<f32>(temp_r9_3 + temp_r0_2));
            gabi::store<f32>(arg4 + 4, gabi::load<f32>(temp_r12_2 + 4));
            temp_f12_2 = gabi::fadds_ppc(gabi::load<f32>(arg4 + 4), temp_f13);
            gabi::store<f32>(arg4 + 8, gabi::load<f32>(temp_r12_2 + 8));
            gabi::store<f32>(arg4 + 4, temp_f12_2);
            return 1;
        }
        if (temp_r0 >= 0) {
            temp_r11_2 = gabi::load<u32>(arg1 + 0x1C8); temp_r7_3 = (u32)(arg1 + 0x1C8);
            if ((u32)temp_r0 < temp_r11_2) {
                var_r11 = (u32)(gabi::load<s32>(temp_r7_3 + 0xC) + temp_r0 * 0x144);
            } else {
                var_r11 = gabi::load<u32>(gabi::load<s32>(temp_r7_3 + 0x2C) + (temp_r0 - temp_r11_2) * 4);
            }
            temp_r0_3 = gabi::load<s32>(arg0 + 4) * 0x18; temp_r12_3 = gabi::load<s32>(var_r11 + 0x5C);
            temp_r10_2 = (u32)(temp_r12_3 + temp_r0_3); temp_r7_4 = gabi::load<s32>(temp_r12_3 + temp_r0_3) * 0xC; temp_r0_4 = gabi::load<s32>(var_r11 + 0x50);
            temp_r7_5 = (u32)(temp_r7_4 + temp_r0_4); gabi::store<f32>(arg2, gabi::load<f32>(temp_r7_4 + temp_r0_4));
            gabi::store<f32>(arg2 + 4, gabi::load<f32>(temp_r7_5 + 4));
            gabi::store<f32>(arg2 + 8, gabi::load<f32>(temp_r7_5 + 8));
            temp_f13_2 = gabi::load<f32>(arg2 + 8); temp_f0_ps1 = gabi::fadds_ppc(gabi::load<f32>(arg2 + 4), gabi::load<f32>(var_r11 + 0xB0));
            gabi::store<f32>(arg2, gabi::fadds_ppc(gabi::load<f32>(arg2), gabi::load<f32>(var_r11 + 0xAC)));
            gabi::store<f32>(arg2 + 4, temp_f0_ps1);
            gabi::store<f32>(arg2 + 8, gabi::fadds_ppc(temp_f13_2, gabi::load<f32>(var_r11 + 0xB4)));
            temp_r12_4 = gabi::load<s32>(temp_r10_2 + 4) * 0xC; temp_r7_6 = gabi::load<s32>(var_r11 + 0x50);
            temp_r8_3 = (u32)(temp_r12_4 + temp_r7_6); gabi::store<f32>(arg3, gabi::load<f32>(temp_r12_4 + temp_r7_6));
            gabi::store<f32>(arg3 + 4, gabi::load<f32>(temp_r8_3 + 4));
            gabi::store<f32>(arg3 + 8, gabi::load<f32>(temp_r8_3 + 8));
            temp_f12_3 = gabi::load<f32>(arg3 + 8); temp_f13_ps1 = gabi::fadds_ppc(gabi::load<f32>(arg3 + 4), gabi::load<f32>(var_r11 + 0xB0));
            gabi::store<f32>(arg3, gabi::fadds_ppc(gabi::load<f32>(arg3), gabi::load<f32>(var_r11 + 0xAC)));
            gabi::store<f32>(arg3 + 4, temp_f13_ps1);
            gabi::store<f32>(arg3 + 8, gabi::fadds_ppc(temp_f12_3, gabi::load<f32>(var_r11 + 0xB4)));
            temp_r9_4 = gabi::load<s32>(temp_r10_2 + 8) * 0xC; temp_r12_5 = gabi::load<s32>(var_r11 + 0x50);
            temp_r7_7 = (u32)(temp_r9_4 + temp_r12_5); gabi::store<f32>(arg4, gabi::load<f32>(temp_r9_4 + temp_r12_5));
            gabi::store<f32>(arg4 + 4, gabi::load<f32>(temp_r7_7 + 4));
            gabi::store<f32>(arg4 + 8, gabi::load<f32>(temp_r7_7 + 8));
            temp_f12_ps1 = gabi::fadds_ppc(gabi::load<f32>(arg4 + 4), gabi::load<f32>(var_r11 + 0xB0));
            gabi::store<f32>(arg4, gabi::fadds_ppc(gabi::load<f32>(arg4), gabi::load<f32>(var_r11 + 0xAC)));
            gabi::store<f32>(arg4 + 4, temp_f12_ps1);
            gabi::store<f32>(arg4 + 8, gabi::fadds_ppc(gabi::load<f32>(arg4 + 8), gabi::load<f32>(var_r11 + 0xB4)));
            return 1;
        }
        return 0;
    }
    return 0;
}

VERIFY(0x021D6E24, func_021D6E24);
