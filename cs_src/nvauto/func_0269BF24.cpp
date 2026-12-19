#include "paintsplash.h"

static void func_0269BF24(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0269BF24, void, arg0, arg1, arg2);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_ps1;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f10_3;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f11_3;
    f32 temp_f11_ps1;
    f32 temp_f11_ps1_2;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f12_ps1;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f13_3;
    f32 temp_f13_ps1;
    f32 temp_f4;
    f32 temp_f4_ps1;
    f32 temp_f5;
    f32 temp_f7;
    f32 temp_f7_ps1;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f8_3;
    f32 temp_f8_4;
    f32 temp_f9;
    f32 temp_f9_ps1;
    f32 spC;
    f32 sp8;

    temp_f11 = gabi::load<f32>(arg1); temp_f11_ps1 = gabi::load<f32>(arg1 + 4); temp_f8 = gabi::load<f32>(arg1 + 8);
    temp_f12 = gabi::fmadds(gabi::load<f32>(arg2 + 8), temp_f8, gabi::fmuls_ppc(gabi::load<f32>(arg2), temp_f11)); temp_f12_ps1 = gabi::fmadds(gabi::load<f32>(arg2 + 0xC), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(arg2 + 4), temp_f11_ps1)); temp_f13 = gabi::fmadds(gabi::load<f32>(arg2 + 0x28), temp_f8, gabi::fmuls_ppc(gabi::load<f32>(arg2 + 0x20), temp_f11)); temp_f13_ps1 = gabi::fmadds(gabi::load<f32>(arg2 + 0x2C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(arg2 + 0x24), temp_f11_ps1)); temp_f10 = __builtin_fabsf(gabi::load<f32>(arg2)); spC = __builtin_fabsf(gabi::load<f32>(arg2 + 0x10));
    temp_f13_2 = gabi::fadds_ppc(temp_f13, temp_f13_ps1); sp8 = temp_f10; temp_f0 = gabi::fmadds(gabi::load<f32>(arg2 + 0x18), temp_f8, gabi::fmuls_ppc(gabi::load<f32>(arg2 + 0x10), temp_f11)); temp_f0_ps1 = gabi::fmadds(gabi::load<f32>(arg2 + 0x1C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(arg2 + 0x14), temp_f11_ps1));
    temp_f7 = sp8; temp_f7_ps1 = spC; temp_f11_2 = __builtin_fabsf(gabi::load<f32>(arg2 + 0x18)); temp_f10_2 = __builtin_fabsf(gabi::load<f32>(arg2 + 4)); temp_f5 = gabi::load<f32>(arg1 + 0xC); temp_f4 = gabi::fadds_ppc(temp_f12, temp_f12_ps1);
    temp_f8_2 = gabi::fmuls_ppc(__builtin_fabsf(gabi::load<f32>(arg2 + 0x20)), temp_f5); temp_f12_2 = gabi::load<f32>(arg1 + 0x10); temp_f13_3 = __builtin_fabsf(gabi::load<f32>(arg2 + 0x24)); spC = __builtin_fabsf(gabi::load<f32>(arg2 + 0x14)); temp_f4_ps1 = gabi::fadds_ppc(temp_f0, temp_f0_ps1);
    temp_f8_3 = gabi::fmadds(temp_f13_3, temp_f12_2, temp_f8_2); sp8 = temp_f10_2; temp_f0_2 = gabi::load<f32>(arg1 + 0x14); temp_f10_3 = __builtin_fabsf(gabi::load<f32>(arg2 + 8));
    temp_f9 = sp8; temp_f9_ps1 = spC; temp_f8_4 = gabi::fmadds(__builtin_fabsf(gabi::load<f32>(arg2 + 0x28)), temp_f0_2, temp_f8_3);
    spC = temp_f11_2; sp8 = temp_f10_3;
    temp_f11_3 = gabi::fmadds(sp8, temp_f0_2, gabi::fmadds(temp_f9, temp_f12_2, gabi::fmuls_ppc(temp_f7, temp_f5))); temp_f11_ps1_2 = gabi::fmadds(spC, temp_f0_2, gabi::fmadds(temp_f9_ps1, temp_f12_2, gabi::fmuls_ppc(temp_f7_ps1, temp_f5))); gabi::store<f32>(arg0 + 8, gabi::fsubs_ppc(temp_f13_2, temp_f8_4)); gabi::store<f32>(arg0 + 0x14, gabi::fadds_ppc(temp_f13_2, temp_f8_4));
    gabi::store<f32>(arg0, gabi::fsubs_ppc(temp_f4, temp_f11_3)); gabi::store<f32>(arg0 + 4, gabi::fsubs_ppc(temp_f4_ps1, temp_f11_ps1_2)); gabi::store<f32>(arg0 + 0xC, gabi::fadds_ppc(temp_f4, temp_f11_3)); gabi::store<f32>(arg0 + 0x10, gabi::fadds_ppc(temp_f4_ps1, temp_f11_ps1_2));
}

VERIFY(0x0269BF24, func_0269BF24);
