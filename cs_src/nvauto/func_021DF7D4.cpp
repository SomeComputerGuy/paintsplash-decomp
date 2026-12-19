#include "paintsplash.h"

static void func_021DF7D4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x021DF7D4, void, arg0, arg1, arg2, arg3, arg4);
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f10_3;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f11_3;
    f32 temp_f11_ps1;
    f32 temp_f7;
    f32 temp_f9;
    f32 var_f5;
    f32 var_f6;
    f32 var_f8;
    s32 var_r10;
    u32 var_r11;
    u32 temp_r12;
    f32 spC;
    f32 sp8;

    var_f5 = gabi::load<f32>(arg2); temp_f11 = gabi::fsubs_ppc(gabi::load<f32>(arg0), gabi::load<f32>(arg2)); temp_f11_ps1 = gabi::fsubs_ppc(gabi::load<f32>(arg0 + 4), gabi::load<f32>(arg2 + 4)); temp_f0 = gabi::load<f32>(arg0 + 8); temp_f10 = gabi::load<f32>(arg2 + 8);
    gabi::store<f32>(arg4, var_f5); sp8 = temp_f11; spC = temp_f11_ps1; var_r10 = 0;
    gabi::store<f32>(arg4 + 4, gabi::load<f32>(arg2 + 4)); var_r11 = 3u;
    gabi::store<f32>(arg4 + 8, temp_f10);
loop_1:
    temp_r12 = (u32)(arg3 + var_r10 * 4);
    temp_f9 = gabi::load<f32>(temp_r12 + 0x10); temp_f10_2 = gabi::load<f32>(temp_r12); temp_f7 = gabi::load<f32>(temp_r12 + 0x20);
    var_f6 = gabi::fmadds(temp_f7, gabi::fsubs_ppc(temp_f0, temp_f10), gabi::fmadds(temp_f10_2, sp8, gabi::fmuls_ppc(temp_f9, spC)));
    if (var_r10 == 0) {
        var_f8 = gabi::load<f32>(arg1);
        if (var_f6 > var_f8) {
            goto block_8;
        }
    } else if (var_r10 == 1) {
        var_f8 = gabi::load<f32>(arg1 + 4);
        if (var_f6 > var_f8) {
            goto block_8;
        }
    } else {
        var_f8 = gabi::load<f32>(arg1 + 8);
        if (var_f6 > var_f8) {
block_8:
            var_f6 = var_f8;
        }
    }
    temp_f11_2 = -var_f8;
    if (var_f6 < temp_f11_2) {
        var_f6 = temp_f11_2;
    }
    temp_f11_3 = gabi::fmadds(var_f6, temp_f9, gabi::load<f32>(arg4 + 4)); temp_f10_3 = gabi::fmadds(var_f6, temp_f7, gabi::load<f32>(arg4 + 8));
    gabi::store<f32>(arg4, gabi::fmadds(var_f6, temp_f10_2, var_f5)); gabi::store<f32>(arg4 + 4, temp_f11_3);
    var_r11 -= 1;
    var_r10 += 1;
    gabi::store<f32>(arg4 + 8, temp_f10_3);
    if (var_r11 != 0) {
        var_f5 = gabi::load<f32>(arg4);
        goto loop_1;
    }
}

VERIFY(0x021DF7D4, func_021DF7D4);
