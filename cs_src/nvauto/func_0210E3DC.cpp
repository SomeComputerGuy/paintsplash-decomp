#include "paintsplash.h"

static void func_0210E3DC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0210E3DC, void, arg0, arg1, arg2);
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f13_ps1;
    f32 temp_f5;
    f32 temp_f5_ps1;
    f32 temp_f6;
    f32 temp_f6_ps1;
    f32 temp_f7;
    f32 temp_f7_ps1;
    f32 temp_f8;
    f32 temp_f8_ps1;
    f32 temp_f8_ps1_2;
    f32 temp_f9;

    temp_f7 = gabi::load<f32>(arg1 + 8); temp_f7_ps1 = gabi::load<f32>(arg1 + 0xC); temp_f6 = gabi::load<f32>(arg2); temp_f6_ps1 = gabi::load<f32>(arg2 + 4);
    temp_f12 = -temp_f7; temp_f8 = gabi::load<f32>(arg1); temp_f8_ps1 = gabi::load<f32>(arg1 + 4);
    temp_f9 = -temp_f8; temp_f5 = gabi::load<f32>(arg2 + 8); temp_f5_ps1 = gabi::load<f32>(arg2 + 0xC);
    temp_f8_ps1_2 = gabi::fmadds(temp_f8_ps1, temp_f5_ps1, gabi::fmadds(temp_f7_ps1, temp_f6_ps1, gabi::fmadds(temp_f9, temp_f5, gabi::fmuls_ppc(temp_f7, temp_f6)))); temp_f13 = gabi::fsubs_ppc(gabi::fmadds(temp_f7, temp_f5_ps1, gabi::fmadds(temp_f7_ps1, temp_f5, gabi::fmuls_ppc(-temp_f8_ps1, temp_f6))), gabi::fmuls_ppc(temp_f9, temp_f6_ps1)); temp_f13_ps1 = gabi::fsubs_ppc(gabi::fmadds(temp_f7_ps1, temp_f5_ps1, gabi::fmadds(temp_f12, temp_f5, gabi::fmuls_ppc(temp_f9, temp_f6))), gabi::fmuls_ppc(temp_f8_ps1, temp_f6_ps1)); gabi::store<f32>(arg0, gabi::fmadds(temp_f8, temp_f5_ps1, gabi::fmadds(temp_f12, temp_f6_ps1, gabi::fmadds(temp_f8_ps1, temp_f5, gabi::fmuls_ppc(temp_f7_ps1, temp_f6)))));
    gabi::store<f32>(arg0 + 4, temp_f8_ps1_2); gabi::store<f32>(arg0 + 8, temp_f13); gabi::store<f32>(arg0 + 0xC, temp_f13_ps1);
}

VERIFY(0x0210E3DC, func_0210E3DC);
