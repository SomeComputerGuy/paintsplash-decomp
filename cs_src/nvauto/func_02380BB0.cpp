#include "paintsplash.h"

static void func_02380BB0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02380BB0, void, arg0);
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f8_ps1;
    f32 temp_f9;
    f32 temp_f9_ps1;
    u32 temp_r10;
    u32 temp_r12;
    f32 spC;
    f32 sp8;

    temp_r10 = (u32)(arg0 + 0x20); temp_r12 = gabi::load<u32>(arg0 + 0xC); temp_f9 = gabi::load<f32>(arg0 + 0x20);
    temp_f9_ps1 = gabi::load<f32>(temp_r10 + 4); temp_f10 = gabi::load<f32>(temp_r10 + 8);
    temp_f8_ps1 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r12 + 0x18), temp_f10, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x10), temp_f9)), gabi::fmadds(gabi::load<f32>(temp_r12 + 0x1C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x14), temp_f9_ps1))); sp8 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r12 + 8), temp_f10, gabi::fmuls_ppc(gabi::load<f32>(temp_r12), temp_f9)), gabi::fmadds(gabi::load<f32>(temp_r12 + 0xC), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 4), temp_f9_ps1)));
    spC = temp_f8_ps1; temp_f11 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r12 + 0x28), temp_f10, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x20), temp_f9)), gabi::fmadds(gabi::load<f32>(temp_r12 + 0x2C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 0x24), temp_f9_ps1)));
    gabi::store<f32>(temp_r12 + 0xC, sp8); gabi::store<f32>(temp_r12 + 0x2C, temp_f11); gabi::store<f32>(temp_r12 + 0x1C, spC);
}

VERIFY(0x02380BB0, func_02380BB0);
