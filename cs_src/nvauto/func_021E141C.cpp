#include "paintsplash.h"

static s32 func_021E141C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021E141C, s32, arg0, arg1, arg2);
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 spC;
    f32 sp8;

    temp_f11 = gabi::fsubs_ppc(gabi::load<f32>(arg0 + 8), gabi::load<f32>(arg2 + 8)); temp_f12 = gabi::load<f32>(arg1 + 8); sp8 = gabi::fsubs_ppc(gabi::load<f32>(arg0), gabi::load<f32>(arg2)); spC = gabi::fsubs_ppc(gabi::load<f32>(arg0 + 4), gabi::load<f32>(arg2 + 4));
    if (temp_f11 > temp_f12 || temp_f11 < -temp_f12 || ((temp_f11_2 = gabi::load<f32>(arg1)), sp8 > temp_f11_2 != 0) || sp8 < -temp_f11_2 || ((temp_f12_2 = gabi::load<f32>(arg1 + 4)), spC > temp_f12_2 != 0) || spC < -temp_f12_2) {
        return 0;
    }
    return 1;
}

VERIFY(0x021E141C, func_021E141C);
