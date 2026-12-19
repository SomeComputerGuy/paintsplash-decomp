#include "paintsplash.h"

static void func_0246AB48(s32 arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0246AB48, void, arg0, arg1, arg2, farg0);
    f32 temp_f0;
    f32 temp_f0_ps1;
    f32 temp_f0_ps1_2;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f11_ps1;
    f32 temp_f11_ps1_2;
    f32 temp_f12;
    f32 temp_f12_ps1;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f13_ps1;
    f32 temp_f13_ps1_2;
    f32 temp_f3;
    f32 temp_f3_ps1;
    f32 temp_f4;
    f32 temp_f4_ps1;
    f32 temp_f5;
    f32 temp_f5_ps1;
    f32 temp_f6;
    f32 temp_f6_ps1;
    f32 temp_f8;
    f32 temp_f8_ps1;

    temp_f12 = gabi::load<f32>(arg1 + 0x10); temp_f12_ps1 = gabi::load<f32>(arg1 + 0x14); temp_f11 = gabi::fmadds(gabi::load<f32>(arg1), farg0, gabi::load<f32>(arg2)); temp_f11_ps1 = gabi::fmadds(gabi::load<f32>(arg1 + 4), farg0, gabi::load<f32>(arg2 + 4)); temp_f4 = gabi::load<f32>(arg2 + 0x18); temp_f4_ps1 = gabi::load<f32>(arg2 + 0x1C); temp_f0_ps1 = gabi::fmadds(gabi::load<f32>(arg1 + 0x2C), farg0, gabi::load<f32>(arg2 + 0x2C)); temp_f5 = gabi::load<f32>(arg1 + 0x20); temp_f5_ps1 = gabi::load<f32>(arg1 + 0x24); temp_f13 = gabi::load<f32>(arg2 + 0x10); temp_f13_ps1 = gabi::load<f32>(arg2 + 0x14); temp_f3 = gabi::load<f32>(arg1 + 0x18); temp_f3_ps1 = gabi::load<f32>(arg1 + 0x1C); temp_f6 = gabi::load<f32>(arg2 + 0x20); temp_f6_ps1 = gabi::load<f32>(arg2 + 0x24); temp_f8 = gabi::fmadds(gabi::load<f32>(arg1 + 8), farg0, gabi::load<f32>(arg2 + 8)); temp_f8_ps1 = gabi::fmadds(gabi::load<f32>(arg1 + 0xC), farg0, gabi::load<f32>(arg2 + 0xC));
    gabi::store<f32>(arg0 + 0x28, gabi::fmadds(gabi::load<f32>(arg1 + 0x28), farg0, gabi::load<f32>(arg2 + 0x28)));
    gabi::store<f32>(arg0 + 0x2C, temp_f0_ps1); temp_f0 = gabi::fmadds(temp_f3, farg0, temp_f4); temp_f0_ps1_2 = gabi::fmadds(temp_f3_ps1, farg0, temp_f4_ps1); gabi::store<f32>(arg0, temp_f11); gabi::store<f32>(arg0 + 4, temp_f11_ps1); gabi::store<f32>(arg0 + 8, temp_f8); gabi::store<f32>(arg0 + 0xC, temp_f8_ps1); temp_f11_2 = gabi::fmadds(temp_f12, farg0, temp_f13); temp_f11_ps1_2 = gabi::fmadds(temp_f12_ps1, farg0, temp_f13_ps1);
    gabi::store<f32>(arg0 + 0x18, temp_f0); gabi::store<f32>(arg0 + 0x1C, temp_f0_ps1_2); temp_f13_2 = gabi::fmadds(temp_f5, farg0, temp_f6); temp_f13_ps1_2 = gabi::fmadds(temp_f5_ps1, farg0, temp_f6_ps1); gabi::store<f32>(arg0 + 0x10, temp_f11_2); gabi::store<f32>(arg0 + 0x14, temp_f11_ps1_2);
    gabi::store<f32>(arg0 + 0x20, temp_f13_2); gabi::store<f32>(arg0 + 0x24, temp_f13_ps1_2);
}

VERIFY(0x0246AB48, func_0246AB48);
