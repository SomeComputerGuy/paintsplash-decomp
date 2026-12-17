#include "paintsplash.h"

static f32 func_026CDB20(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x026CDB20, f32, arg0, arg1, farg0);
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f9;
    f32 var_f13;
    s32 temp_r11;
    u32 temp_r11_2;
    u32 temp_r8;
    u32 var_r12;

    temp_r11 = gabi::load<s32>(arg0); temp_r8 = (u32)(arg0 + 0x1C);
    if (temp_r11 == 1) {
        return gabi::load<f32>(temp_r8 + 4);
    }
    var_r12 = temp_r8 + arg1 * 8;
    temp_r11_2 = var_r12;
    if ((u32)(arg1 + 1) != (u32)temp_r11) {
        var_r12 += 8;
    }
    temp_f10 = gabi::load<f32>(temp_r11_2);
    temp_f9 = gabi::fsubs_ppc(gabi::load<f32>(var_r12), temp_f10); var_f13 = gabi::load<f32>(temp_r11_2 + 4);
    if (temp_f9 != gabi::load<f32>(0x100A72D0u)) {
        temp_f11 = gabi::fdivs_ppc(gabi::fsubs_ppc(farg0, temp_f10), temp_f9);
        var_f13 = gabi::fmadds(var_f13, gabi::fsubs_ppc(gabi::load<f32>(0x100A72D8u), temp_f11), gabi::fmuls_ppc(gabi::load<f32>(var_r12 + 4), temp_f11));
    }
    return var_f13;
}

VERIFY(0x026CDB20, func_026CDB20);
