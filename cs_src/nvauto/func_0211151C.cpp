#include "paintsplash.h"

static void func_0211151C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0211151C, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f31;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f9;

    temp_f11 = gabi::load<f32>(arg1 + 4); temp_f9 = gabi::load<f32>(arg1); temp_f12 = gabi::load<f32>(arg1 + 8); temp_f10 = gabi::load<f32>(arg1 + 0xC);
    temp_f0 = gabi::fdivs_ppc(gabi::load<f32>(0x10015F7Cu), gabi::fmadds(temp_f10, temp_f10, gabi::fmadds(temp_f12, temp_f12, gabi::fmadds(temp_f9, temp_f9, gabi::fmuls_ppc(temp_f11, temp_f11)))));
    temp_f1 = gabi::fmuls_ppc(temp_f11, temp_f0); temp_f5 = gabi::fmuls_ppc(temp_f12, temp_f0);
    temp_f6 = gabi::fmuls_ppc(temp_f11, temp_f1); temp_f8 = gabi::fmuls_ppc(temp_f12, temp_f5); temp_f31 = gabi::fmuls_ppc(temp_f9, temp_f0); temp_f0_2 = gabi::load<f32>(0x1001395Cu);
    temp_f3 = gabi::fmuls_ppc(temp_f9, temp_f31); temp_f4 = gabi::fmuls_ppc(temp_f9, temp_f1); temp_f13 = gabi::load<f32>(0x100154C4u); temp_f2 = gabi::fmuls_ppc(temp_f10, temp_f5); temp_f7 = gabi::fmuls_ppc(temp_f11, temp_f5); temp_f5_2 = gabi::fmuls_ppc(temp_f9, temp_f5);
    gabi::store<f32>(arg0, gabi::fsubs_ppc(temp_f0_2, gabi::fadds_ppc(temp_f6, temp_f8))); temp_f1_2 = gabi::fmuls_ppc(temp_f10, temp_f1); temp_f8_2 = gabi::fmuls_ppc(temp_f10, temp_f31); gabi::store<f32>(arg0 + 0x10, gabi::fadds_ppc(temp_f4, temp_f2)); gabi::store<f32>(arg0 + 0x2C, temp_f13); gabi::store<f32>(arg0 + 0xC, temp_f13); gabi::store<f32>(arg0 + 0x1C, temp_f13);
    gabi::store<f32>(arg0 + 8, gabi::fadds_ppc(temp_f5_2, temp_f1_2)); gabi::store<f32>(arg0 + 4, gabi::fsubs_ppc(temp_f4, temp_f2)); gabi::store<f32>(arg0 + 0x14, gabi::fsubs_ppc(temp_f0_2, gabi::fadds_ppc(temp_f3, temp_f8))); gabi::store<f32>(arg0 + 0x18, gabi::fsubs_ppc(temp_f7, temp_f8_2)); gabi::store<f32>(arg0 + 0x20, gabi::fsubs_ppc(temp_f5_2, temp_f1_2)); gabi::store<f32>(arg0 + 0x24, gabi::fadds_ppc(temp_f7, temp_f8_2)); gabi::store<f32>(arg0 + 0x28, gabi::fsubs_ppc(temp_f0_2, gabi::fadds_ppc(temp_f3, temp_f6)));
}

VERIFY(0x0211151C, func_0211151C);
