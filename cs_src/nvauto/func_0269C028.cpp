#include "paintsplash.h"

static void func_0269C028(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0269C028, void, arg0, arg1, arg2, arg3);
    f32 temp_f0;
    f32 temp_f0_ps1;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f11_3;
    f32 temp_f11_4;
    f32 temp_f13;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f7_ps1;
    f32 temp_f8;
    f32 temp_f9;
    f32 sp34;
    f32 sp30;
    f32 sp2C;
    f32 sp24;
    f32 sp20;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;

    temp_f0 = gabi::load<f32>(arg1); temp_f0_ps1 = gabi::load<f32>(arg1 + 4); temp_f8 = gabi::load<f32>(arg1 + 8);
    sp20 = gabi::fsubs_ppc(gabi::load<f32>(arg2), temp_f0); sp24 = gabi::fsubs_ppc(gabi::load<f32>(arg2 + 4), temp_f0_ps1); temp_f6 = gabi::fsubs_ppc(gabi::load<f32>(arg3 + 8), temp_f8); temp_f5 = gabi::fsubs_ppc(gabi::load<f32>(arg2 + 8), temp_f8); sp14 = gabi::fsubs_ppc(gabi::load<f32>(arg3), temp_f0); sp18 = gabi::fsubs_ppc(gabi::load<f32>(arg3 + 4), temp_f0_ps1);
    temp_f9 = gabi::fmsubs(temp_f6, sp20, gabi::fmuls_ppc(sp14, temp_f5)); sp8 = gabi::fmsubs(sp18, temp_f5, gabi::fmuls_ppc(temp_f6, sp24));
    spC = temp_f9; sp2C = sp8; temp_f11 = gabi::fmsubs(sp14, sp24, gabi::fmuls_ppc(sp18, sp20));
    sp30 = spC; sp10 = temp_f11;
    sp34 = sp10;
    temp_f13 = gabi::fmadds(sp34, sp34, gabi::fadds_ppc(gabi::fmuls_ppc(sp2C, sp2C), gabi::fmuls_ppc(sp30, sp30)));
    if (!(temp_f13 > gabi::load<f32>(0x1009EC78u))) {
        gabi::store<f32>(arg0 + 0xC, -gabi::fmadds(gabi::load<f32>(arg0 + 8), gabi::load<f32>(arg1 + 8), gabi::fadds_ppc(gabi::fmuls_ppc(gabi::load<f32>(arg0), gabi::load<f32>(arg1)), gabi::fmuls_ppc(gabi::load<f32>(arg0 + 4), gabi::load<f32>(arg1 + 4)))));
        return;
    }
    temp_f11_2 = (f32)gabi::frsqrte((f64)temp_f13);
    temp_f11_3 = gabi::fmuls_ppc(temp_f11_2, gabi::fnmsubs(gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::load<f32>(0x1009EDE0u), temp_f13), temp_f11_2), temp_f11_2, gabi::load<f32>(0x1009EDDCu)));
    temp_f7 = gabi::fmuls_ppc(sp2C, temp_f11_3); temp_f7_ps1 = gabi::fmuls_ppc(sp30, temp_f11_3); temp_f11_4 = gabi::fmuls_ppc(sp34, temp_f11_3);
    gabi::store<f32>(arg0, temp_f7); gabi::store<f32>(arg0 + 4, temp_f7_ps1); gabi::store<f32>(arg0 + 8, temp_f11_4);
    gabi::store<f32>(arg0 + 0xC, -gabi::fmadds(temp_f11_4, gabi::load<f32>(arg1 + 8), gabi::fadds_ppc(gabi::fmuls_ppc(temp_f7, gabi::load<f32>(arg1)), gabi::fmuls_ppc(temp_f7_ps1, gabi::load<f32>(arg1 + 4)))));
}

VERIFY(0x0269C028, func_0269C028);
