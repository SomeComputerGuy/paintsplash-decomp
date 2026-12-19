#include "paintsplash.h"

static f32 func_026AB518(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x026AB518, f32, arg0, arg1, farg0);
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    s32 temp_r12;
    s32 var_r9;
    u32 temp_r11;

    gabi::call<void>(0x026A3F28, arg0, arg1, farg0);
    temp_f10 = gabi::load<f32>(arg1);
    temp_f0 = gabi::fsubs_ppc(gabi::load<f32>(arg1 + 4), temp_f10);
    temp_f11 = (f32)gabi::fres((f64)temp_f0); temp_r12 = gabi::load<s32>(arg0 + 0x20); var_r9 = 0;
    temp_f12 = gabi::fmuls_ppc(gabi::fsubs_ppc(farg0, temp_f10), gabi::fnmsubs(gabi::fmuls_ppc(temp_f0, temp_f11), temp_f11, gabi::fmuls_ppc(2.0f, temp_f11)));
    if (temp_r12 != 0) {
        var_r9 = arg0 + 0x20 + temp_r12;
    }
    temp_r11 = (u32)(var_r9 + gabi::load<s32>(arg1 + 8) * 4);
    return gabi::fmadds((f32)gabi::load<s16>(temp_r11 + 2), temp_f12, (f32)gabi::load<s16>(temp_r11));
}

VERIFY(0x026AB518, func_026AB518);
