#include "paintsplash.h"

static void func_02655C08(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x02655C08, void, arg0, arg1, arg2, farg0, farg1);
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f9;
    f32 var_f2;
    f32 var_f7;
    f32 sp54;
    f32 sp50;
    f32 sp48;
    f32 sp44;
    f32 sp3C;
    f32 sp30;
    f32 sp2C;
    f32 sp24;
    f32 sp20;
    f32 sp18;
    f32 sp14;
    f32 spC;
    f32 sp8;

    var_f2 = farg1; temp_f11 = gabi::load<f32>(0x10094A20u);
    if (farg0 > gabi::load<f32>(0x10094A30u)) {
        if (!(var_f2 > farg0)) {
            var_f2 *= gabi::fmuls_ppc(gabi::fdivs_ppc(temp_f11, gabi::fnmsubs(farg0, farg0, gabi::fmuls_ppc(2.0f, farg0))), var_f2);
            var_f7 = gabi::fsubs_ppc(temp_f11, var_f2);
        } else {
            var_f2 = gabi::fmadds(gabi::fdivs_ppc(temp_f11, gabi::fnmsubs(farg0, gabi::load<f32>(0x10094AC0u), temp_f11)), var_f2, gabi::fdivs_ppc(temp_f11, gabi::fsubs_ppc(temp_f11, gabi::fdivs_ppc(gabi::load<f32>(0x10094ABCu), farg0))));
            goto block_4;
        }
    } else {
block_4:
        var_f7 = gabi::fsubs_ppc(temp_f11, var_f2);
    }
    sp20 = gabi::load<f32>(arg1); sp24 = gabi::load<f32>(arg1 + 4);
    temp_f11_2 = gabi::fmuls_ppc(sp20, var_f7); sp3C = gabi::fmuls_ppc(sp24, var_f7);
    sp8 = temp_f11_2; spC = sp3C; sp20 = gabi::load<f32>(arg2); sp24 = gabi::load<f32>(arg2 + 4);
    sp44 = gabi::fmuls_ppc(sp20, var_f2); sp48 = gabi::fmuls_ppc(sp24, var_f2);
    sp14 = sp44; sp18 = sp48;
    sp30 = sp18; sp2C = sp14; sp24 = spC; sp20 = sp8; temp_f9 = gabi::fmadds(var_f7, gabi::load<f32>(arg1 + 8), gabi::fmuls_ppc(var_f2, gabi::load<f32>(arg2 + 8)));
    sp50 = gabi::fadds_ppc(sp20, sp2C); sp54 = gabi::fadds_ppc(sp24, sp30);
    gabi::store<f32>(arg0, sp50); gabi::store<f32>(arg0 + 8, temp_f9); gabi::store<f32>(arg0 + 4, sp54);
}

VERIFY(0x02655C08, func_02655C08);
