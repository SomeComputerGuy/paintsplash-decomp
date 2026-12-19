#include "paintsplash.h"

static s32 func_0269C994(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0269C994, s32, arg0, arg1);
    f32 temp_f10;
    f32 temp_f13;
    f32 temp_f13_ps1;
    s32 var_r9;
    u32 var_r12;

    if (gabi::load<s32>(arg0 + 0x7C) != 0 && (gabi::load<f32>(arg0) > gabi::load<f32>(arg1 + 0xC) || gabi::load<f32>(arg1) > gabi::load<f32>(arg0 + 0xC) || gabi::load<f32>(arg0 + 4) > gabi::load<f32>(arg1 + 0x10) || gabi::load<f32>(arg1 + 4) > gabi::load<f32>(arg0 + 0x10) || gabi::load<f32>(arg0 + 8) > gabi::load<f32>(arg1 + 0x14) || gabi::load<f32>(arg1 + 8) > gabi::load<f32>(arg0 + 0x14))) {
        return 0;
    }
    var_r9 = 0;
    if (gabi::load<s32>(arg0 + 0x78) > 0) {
        var_r12 = (u32)(arg0 + 0x18);
loop_10:
        temp_f13 = gabi::load<f32>(var_r12) >= 0.0f ? gabi::load<f32>(arg1) : gabi::load<f32>(arg1 + 0xC); temp_f13_ps1 = gabi::load<f32>(var_r12 + 4) >= 0.0f ? gabi::load<f32>(arg1 + 4) : gabi::load<f32>(arg1 + 0x10); temp_f10 = gabi::load<f32>(var_r12 + 8) >= 0.0f ? gabi::load<f32>(arg1 + 8) : gabi::load<f32>(arg1 + 0x14);
        if (!(gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(var_r12 + 8), temp_f10, gabi::fadds_ppc(gabi::fmuls_ppc(gabi::load<f32>(var_r12), temp_f13), gabi::fmuls_ppc(gabi::load<f32>(var_r12 + 4), temp_f13_ps1))), gabi::load<f32>(var_r12 + 0xC)) > gabi::load<f32>(0x1009EC78u))) {
            var_r9 += 1;
            var_r12 += 0x10;
            if (var_r9 >= gabi::load<s32>(arg0 + 0x78)) {
                return 1;
            }
            goto loop_10;
        }
        return 0;
    }
    return 1;
}

VERIFY(0x0269C994, func_0269C994);
