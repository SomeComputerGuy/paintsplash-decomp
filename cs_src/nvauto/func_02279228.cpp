#include "paintsplash.h"

static void func_02279228(s32 arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02279228, void, arg0, arg1, arg2, farg0);
    f32 temp_f13;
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

    sp2C = gabi::load<f32>(arg1); sp24 = gabi::load<f32>(arg2 + 4); sp30 = gabi::load<f32>(arg1 + 4); sp20 = gabi::load<f32>(arg2);
    sp38 = gabi::fsubs_ppc(sp20, sp2C); sp3C = gabi::fsubs_ppc(sp24, sp30);
    sp18 = sp3C; sp14 = sp38;
    sp20 = sp14; sp24 = sp18;
    sp44 = gabi::fmuls_ppc(sp20, farg0); sp48 = gabi::fmuls_ppc(sp24, farg0);
    spC = sp48; sp20 = gabi::load<f32>(arg1); sp24 = gabi::load<f32>(arg1 + 4); sp2C = sp44;
    sp30 = spC; sp50 = gabi::fadds_ppc(sp20, sp2C);
    sp54 = gabi::fadds_ppc(sp24, sp30); temp_f13 = gabi::fmadds(farg0, gabi::fsubs_ppc(gabi::load<f32>(arg2 + 8), gabi::load<f32>(arg1 + 8)), gabi::load<f32>(arg1 + 8));
    gabi::store<f32>(arg0 + 4, sp54); gabi::store<f32>(arg0 + 8, temp_f13); gabi::store<f32>(arg0, sp50);
}

VERIFY(0x02279228, func_02279228);
