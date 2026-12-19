#include "paintsplash.h"

static void func_0223C1F8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0223C1F8, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f11_ps1;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f13_3;
    f32 temp_f13_4;
    f32 temp_f28;
    f32 temp_f31;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f7_3;
    f32 temp_f8;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 temp_f9_3;
    u32 temp_r0;
    f32 sp6C;
    f32 sp60;
    f32 sp5C;
    f32 sp54;
    f32 sp50;
    f32 sp48;
    f32 sp44;
    f32 sp3C;
    f32 sp38;
    f32 sp30;
    f32 sp2C;
    f32 sp24;
    f32 sp20;
    f32 sp18;
    f32 sp14;
    f32 spC;
    f32 sp8;
    f32 callRet0;

    if ((s32)gabi::load<u8>(arg0 + 0x1C) == 0) {
        temp_r0 = gabi::load<u32>(arg0);
        if (temp_r0 >= 1) {
            if (temp_r0 != 1) {
                if (temp_r0 >= 3) {
                    if (temp_r0 != 3) {
                        return;
                    }
                    temp_f9 = gabi::load<f32>(arg0 + 8);
                    gabi::store<f32>(arg0 + 0x18, gabi::load<f32>(arg0 + 0xC));
                    temp_f8 = gabi::load<f32>(arg0 + 4);
                    gabi::store<f32>(arg0 + 0x14, temp_f9); gabi::store<f32>(arg0 + 0x10, temp_f8);
                } else {
                    sp14 = gabi::load<f32>(arg0 + 4); sp18 = gabi::load<f32>(arg1 + 0x10); temp_f11 = gabi::load<f32>(arg1); temp_f11_ps1 = gabi::load<f32>(arg1 + 4);
                    sp44 = gabi::fsubs_ppc(sp14, temp_f11); sp48 = gabi::fsubs_ppc(sp18, temp_f11_ps1); temp_f7 = gabi::load<f32>(arg1 + 8); sp50 = gabi::fsubs_ppc(gabi::load<f32>(arg1 + 0xC), temp_f11); sp54 = gabi::fsubs_ppc(gabi::load<f32>(arg1 + 0x10), temp_f11_ps1);
                    temp_f28 = gabi::fsubs_ppc(gabi::load<f32>(arg1 + 0x14), temp_f7); temp_f31 = gabi::fsubs_ppc(gabi::load<f32>(arg0 + 8), temp_f7);
                    callRet0 = gabi::call<f32>(0x0274C924, gabi::fmadds(temp_f28, temp_f28, gabi::fmadds(sp50, sp50, gabi::fmuls_ppc(sp54, sp54))));
                    temp_f12 = gabi::fdivs_ppc(gabi::load<f32>(0x10028B5Cu), callRet0);
                    temp_f9_2 = gabi::fmuls_ppc(sp54, temp_f12); temp_f13 = gabi::fmuls_ppc(sp50, temp_f12);
                    sp20 = temp_f13; temp_f11_2 = gabi::fmadds(sp44, temp_f13, gabi::fmuls_ppc(sp48, temp_f9_2)); sp24 = temp_f9_2; temp_f9_3 = gabi::fmuls_ppc(temp_f28, temp_f12);
                    temp_f7_2 = gabi::fmadds(temp_f31, temp_f9_3, temp_f11_2);
                    sp5C = gabi::fmuls_ppc(sp20, temp_f7_2); sp60 = gabi::fmuls_ppc(sp24, temp_f7_2);
                    sp8 = sp5C; spC = sp60;
                    temp_f0 = gabi::fadds_ppc(gabi::load<f32>(arg1), sp8); sp6C = gabi::fadds_ppc(gabi::load<f32>(arg1 + 4), spC); temp_f13_2 = gabi::fmadds(temp_f7_2, temp_f9_3, gabi::load<f32>(arg1 + 8));
                    gabi::store<f32>(arg0 + 0x10, temp_f0); gabi::store<f32>(arg0 + 0x14, sp6C); gabi::store<f32>(arg0 + 0x18, temp_f13_2);
                }
            } else {
                temp_f6 = gabi::load<f32>(arg0 + 4); sp38 = gabi::fsubs_ppc(gabi::load<f32>(arg1 + 0xC), gabi::load<f32>(arg1)); sp3C = gabi::fsubs_ppc(gabi::load<f32>(arg1 + 0x10), gabi::load<f32>(arg1 + 4)); temp_f12_2 = gabi::load<f32>(arg1 + 0x14); temp_f13_3 = gabi::load<f32>(arg1 + 8);
                gabi::store<f32>(arg0 + 0x10, gabi::fmadds(sp38, temp_f6, gabi::load<f32>(arg1)));
                gabi::store<f32>(arg0 + 0x14, gabi::fmadds(sp3C, temp_f6, gabi::load<f32>(arg1 + 4)));
                gabi::store<f32>(arg0 + 0x18, gabi::fmadds(gabi::fsubs_ppc(temp_f12_2, temp_f13_3), temp_f6, gabi::load<f32>(arg1 + 8)));
            }
        } else {
            temp_f13_4 = gabi::load<f32>(0x10028B58u); sp2C = gabi::fsubs_ppc(gabi::load<f32>(arg1 + 0xC), gabi::load<f32>(arg1)); sp30 = gabi::fsubs_ppc(gabi::load<f32>(arg1 + 0x10), gabi::load<f32>(arg1 + 4)); temp_f7_3 = gabi::fsubs_ppc(gabi::load<f32>(arg1 + 0x14), gabi::load<f32>(arg1 + 8));
            gabi::store<f32>(arg0 + 0x10, gabi::fmadds(sp2C, temp_f13_4, gabi::load<f32>(arg1)));
            gabi::store<f32>(arg0 + 0x14, gabi::fmadds(sp30, temp_f13_4, gabi::load<f32>(arg1 + 4)));
            gabi::store<f32>(arg0 + 0x18, gabi::fmadds(temp_f7_3, temp_f13_4, gabi::load<f32>(arg1 + 8)));
        }
    }
}

VERIFY(0x0223C1F8, func_0223C1F8);
