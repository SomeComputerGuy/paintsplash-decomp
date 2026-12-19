#include "paintsplash.h"

static void func_0210E070(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0210E070, void, arg0, arg1, arg2);
    f32 temp_f12;
    f32 temp_f12_ps1;
    f32 temp_f13;
    f32 temp_f13_ps1;
    f32 temp_f6;
    f32 temp_f6_ps1;
    f32 temp_f7;
    f32 temp_f7_ps1;
    f32 temp_f9_ps1;

    temp_f6 = gabi::load<f32>(arg2); temp_f6_ps1 = gabi::load<f32>(arg2 + 4); temp_f7 = gabi::load<f32>(arg2 + 8); temp_f7_ps1 = gabi::load<f32>(arg2 + 0xC);
    temp_f12 = gabi::fmadds(gabi::load<f32>(arg1 + 0x28), temp_f7, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x20), temp_f6)); temp_f12_ps1 = gabi::fmadds(gabi::load<f32>(arg1 + 0x2C), temp_f7_ps1, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x24), temp_f6_ps1)); temp_f9_ps1 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(arg1 + 0x18), temp_f7, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x10), temp_f6)), gabi::fmadds(gabi::load<f32>(arg1 + 0x1C), temp_f7_ps1, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x14), temp_f6_ps1))); temp_f13 = gabi::fmadds(gabi::load<f32>(arg1 + 0x38), temp_f7, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x30), temp_f6)); temp_f13_ps1 = gabi::fmadds(gabi::load<f32>(arg1 + 0x3C), temp_f7_ps1, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x34), temp_f6_ps1));
    gabi::store<f32>(arg0, gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(arg1 + 8), temp_f7, gabi::fmuls_ppc(gabi::load<f32>(arg1), temp_f6)), gabi::fmadds(gabi::load<f32>(arg1 + 0xC), temp_f7_ps1, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 4), temp_f6_ps1))));
    gabi::store<f32>(arg0 + 4, temp_f9_ps1); gabi::store<f32>(arg0 + 8, gabi::fadds_ppc(temp_f12, temp_f12_ps1)); gabi::store<f32>(arg0 + 0xC, gabi::fadds_ppc(temp_f13, temp_f13_ps1));
}

VERIFY(0x0210E070, func_0210E070);
