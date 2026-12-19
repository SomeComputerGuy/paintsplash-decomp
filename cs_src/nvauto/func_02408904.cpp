#include "paintsplash.h"

static void func_02408904(s32 arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02408904, void, arg0, arg1, arg2, farg0);
    f32 temp_f10;
    f32 temp_f8;
    f32 temp_f8_ps1;
    f32 temp_f9;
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

    temp_f8 = gabi::load<f32>(arg1); temp_f8_ps1 = gabi::load<f32>(arg1 + 4); temp_f10 = gabi::load<f32>(arg1 + 8);
    sp20 = gabi::fsubs_ppc(gabi::load<f32>(arg2), temp_f8); sp24 = gabi::fsubs_ppc(gabi::load<f32>(arg2 + 4), temp_f8_ps1);
    sp14 = sp20; sp18 = sp24;
    sp2C = gabi::fmuls_ppc(sp14, farg0); sp30 = gabi::fmuls_ppc(sp18, farg0);
    spC = sp30; temp_f9 = gabi::fmadds(farg0, gabi::fsubs_ppc(gabi::load<f32>(arg2 + 8), temp_f10), temp_f10); sp8 = sp2C;
    gabi::store<f32>(arg0 + 8, temp_f9); sp38 = gabi::fadds_ppc(temp_f8, sp8); sp3C = gabi::fadds_ppc(temp_f8_ps1, spC);
    gabi::store<f32>(arg0, sp38); gabi::store<f32>(arg0 + 4, sp3C);
}

VERIFY(0x02408904, func_02408904);
