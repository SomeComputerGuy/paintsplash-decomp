#include "paintsplash.h"

static s32 func_023624A8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023624A8, s32, arg0, arg1, arg2);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f12;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f8_3;
    u32 temp_r10;
    u32 temp_r11;

    temp_f7 = gabi::load<f32>(arg2 + 4); temp_f8 = gabi::load<f32>(arg2); temp_f6 = gabi::load<f32>(arg2 + 8);
    temp_f7_2 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(arg0 + 0x28), temp_f6, gabi::fmadds(gabi::load<f32>(arg0 + 0x20), temp_f8, gabi::fmuls_ppc(gabi::load<f32>(arg0 + 0x24), temp_f7))), gabi::load<f32>(arg0 + 0x2C)); temp_r11 = gabi::load<u32>(arg0 + 0x160); temp_f5 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(arg0 + 8), temp_f6, gabi::fmadds(gabi::load<f32>(arg0), temp_f8, gabi::fmuls_ppc(gabi::load<f32>(arg0 + 4), temp_f7))), gabi::load<f32>(arg0 + 0xC));
    temp_f0 = -temp_f7_2; temp_f6_2 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(arg0 + 0x18), temp_f6, gabi::fmadds(gabi::load<f32>(arg0 + 0x10), temp_f8, gabi::fmuls_ppc(gabi::load<f32>(arg0 + 0x14), temp_f7))), gabi::load<f32>(arg0 + 0x1C)); temp_r10 = temp_r11 + 0x6C;
    if (temp_f0 < gabi::load<f32>(temp_r11) || !(temp_f0 < gabi::load<f32>(temp_r11 + 4)) || ((temp_f8_2 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r10 + 0x38), temp_f7_2, gabi::fmadds(gabi::load<f32>(temp_r10 + 0x30), temp_f5, gabi::fmuls_ppc(gabi::load<f32>(temp_r10 + 0x34), temp_f6_2))), gabi::load<f32>(temp_r10 + 0x3C))), temp_f8_2 == gabi::load<f32>(0x10039C68u) != 0)) {
        return 0;
    }
    temp_f8_3 = gabi::fdivs_ppc(gabi::load<f32>(0x10039C6Cu), temp_f8_2); temp_f0_2 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r10 + 0x28), temp_f7_2, gabi::fmadds(gabi::load<f32>(temp_r10 + 0x20), temp_f5, gabi::fmuls_ppc(gabi::load<f32>(temp_r10 + 0x24), temp_f6_2))), gabi::load<f32>(temp_r10 + 0x2C));
    temp_f12 = gabi::fmuls_ppc(gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r10 + 0x18), temp_f7_2, gabi::fmadds(gabi::load<f32>(temp_r10 + 0x10), temp_f5, gabi::fmuls_ppc(gabi::load<f32>(temp_r10 + 0x14), temp_f6_2))), gabi::load<f32>(temp_r10 + 0x1C)), temp_f8_3);
    gabi::store<f32>(arg1, gabi::fmuls_ppc(gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r10 + 8), temp_f7_2, gabi::fmadds(gabi::load<f32>(temp_r11 + 0x6C), temp_f5, gabi::fmuls_ppc(gabi::load<f32>(temp_r10 + 4), temp_f6_2))), gabi::load<f32>(temp_r10 + 0xC)), temp_f8_3));
    gabi::store<f32>(arg1 + 4, temp_f12); gabi::store<f32>(arg1 + 8, gabi::fmuls_ppc(temp_f0_2, temp_f8_3));
    return 1;
}

VERIFY(0x023624A8, func_023624A8);
