#include "paintsplash.h"

static void func_0263E42C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0263E42C, void, arg0);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f3;
    f32 temp_f9;
    u32 temp_r12;
    f32 sp54;
    f32 sp50;
    f32 sp48;
    f32 sp3C;
    f32 sp30;
    f32 sp2C;
    f32 sp24;
    f32 sp20;
    f32 sp18;
    f32 sp14;
    f32 spC;
    f32 sp8;

    temp_r12 = gabi::load<u32>(gabi::load<u32>(arg0) + 0x164);
    temp_f12 = gabi::load<f32>(temp_r12); temp_f9 = gabi::load<f32>(temp_r12 + 8); temp_f11 = gabi::load<f32>(temp_r12 + 4); temp_f13 = gabi::load<f32>(temp_r12 + 0xC);
    sp30 = temp_f11; sp2C = temp_f12; sp24 = gabi::load<f32>(temp_r12 + 0x10); sp20 = temp_f13;
    temp_f0 = gabi::fsubs_ppc(temp_f13, sp2C); sp3C = gabi::fsubs_ppc(sp24, sp30);
    sp14 = temp_f0; sp18 = sp3C;
    sp24 = sp18; sp20 = sp14; temp_f0_2 = gabi::load<f32>(0x10093214u);
    temp_f10 = gabi::fmuls_ppc(sp14, temp_f0_2); sp48 = gabi::fmuls_ppc(sp24, temp_f0_2);
    sp8 = temp_f10; spC = sp48; temp_f3 = gabi::fmadds(temp_f0_2, gabi::fsubs_ppc(gabi::load<f32>(temp_r12 + 0x14), temp_f9), temp_f9);
    sp2C = sp8; sp30 = spC; sp24 = temp_f11; sp20 = temp_f12;
    sp50 = gabi::fadds_ppc(sp20, sp2C); sp54 = gabi::fadds_ppc(sp24, sp30);
    gabi::call<void>(0x025A33E4, sp50, sp54, temp_f3);
}

VERIFY(0x0263E42C, func_0263E42C);
