#include "paintsplash.h"

static void func_0210FFF0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0210FFF0, void, arg0, arg1);
    f32 temp_f5;
    f32 temp_f5_ps1;
    f32 temp_f6;
    f32 temp_f6_ps1;
    f32 temp_f7;
    f32 temp_f7_ps1;
    f32 temp_f9_ps1;

    temp_f5 = gabi::load<f32>(arg0); temp_f5_ps1 = gabi::load<f32>(arg0 + 4); temp_f6 = gabi::load<f32>(arg0 + 8); temp_f6_ps1 = gabi::load<f32>(arg0 + 0xC);
    temp_f9_ps1 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(arg1 + 0x18), temp_f6, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x10), temp_f5)), gabi::fmadds(gabi::load<f32>(arg1 + 0x1C), temp_f6_ps1, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x14), temp_f5_ps1))); temp_f7 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(arg1 + 0x28), temp_f6, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x20), temp_f5)), gabi::fmadds(gabi::load<f32>(arg1 + 0x2C), temp_f6_ps1, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x24), temp_f5_ps1))); temp_f7_ps1 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(arg1 + 0x38), temp_f6, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x30), temp_f5)), gabi::fmadds(gabi::load<f32>(arg1 + 0x3C), temp_f6_ps1, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0x34), temp_f5_ps1)));
    gabi::store<f32>(arg0, gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(arg1 + 8), temp_f6, gabi::fmuls_ppc(gabi::load<f32>(arg1), temp_f5)), gabi::fmadds(gabi::load<f32>(arg1 + 0xC), temp_f6_ps1, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 4), temp_f5_ps1))));
    gabi::store<f32>(arg0 + 4, temp_f9_ps1); gabi::store<f32>(arg0 + 8, temp_f7); gabi::store<f32>(arg0 + 0xC, temp_f7_ps1);
}

VERIFY(0x0210FFF0, func_0210FFF0);
