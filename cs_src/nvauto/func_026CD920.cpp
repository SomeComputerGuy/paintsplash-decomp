#include "paintsplash.h"

static f32 func_026CD920(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x026CD920, f32, arg0, farg0);
    u32 var_r7;
    f32 temp_f0;
    f32 temp_f12;
    f32 var_f11;
    f32 var_f1;
    s32 temp_r0;
    s32 var_ctr;
    s32 var_r12_2;
    u32 temp_r11;
    u32 temp_r11_2;
    u32 temp_r31;
    u32 var_r12;

    var_f1 = farg0; temp_r0 = gabi::load<s32>(arg0); temp_r31 = (u32)(arg0 + 0x1C);
    if (temp_r0 == 1) {
        return gabi::load<f32>(temp_r31 + 4);
    }
    temp_r11_2 = temp_r31 + temp_r0 * 8 - 8;
    if (gabi::load<s32>(arg0 + 0xC) != 0) {
        var_f1 = gabi::call<f32>(0x0274C62C, var_f1, gabi::load<f32>(temp_r11_2));
        if (var_f1 > gabi::load<f32>(arg0 + 0x1C)) {
            var_r12_2 = -1;
            if (gabi::load<s32>(arg0) == 0) {
            } else {
                goto block_11;
            }
            goto block_14;
        }
        return gabi::load<f32>(temp_r31 + 4);
    }
    if (!(var_f1 > gabi::load<f32>(arg0 + 0x1C))) {
        return gabi::load<f32>(temp_r31 + 4);
    }
    if (!(gabi::load<f32>(temp_r11_2) > var_f1)) {
        return gabi::load<f32>(temp_r11_2 + 4);
    }
    var_r12_2 = -1;
    if (temp_r0 != 0) {
block_11:
        var_ctr = gabi::load<s32>(arg0); var_r7 = temp_r31 - 8;
loop_12:
        var_r7 += 8;
        if (!(var_f1 < gabi::load<f32>(var_r7))) {
            var_r12_2 += 1;
            var_ctr -= 1;
            if (var_ctr != 0) {
                goto loop_12;
            }
        }
    }
block_14:
    var_r12 = temp_r31 + var_r12_2 * 8;
    temp_r11 = var_r12;
    if ((u32)(var_r12_2 + 1) != (u32)gabi::load<s32>(arg0)) {
        var_r12 += 8;
    }
    temp_f12 = gabi::load<f32>(temp_r11);
    temp_f0 = gabi::fsubs_ppc(gabi::load<f32>(var_r12), temp_f12);
    if (temp_f0 == gabi::load<f32>(0x100A72D0u)) {
        return gabi::load<f32>(temp_r11 + 4);
    }
    var_f11 = gabi::fdivs_ppc(gabi::fsubs_ppc(var_f1, temp_f12), temp_f0);
    if (gabi::load<s32>(arg0 + 4) == 1) {
        var_f11 = gabi::fmuls_ppc(gabi::fmuls_ppc(var_f11, var_f11), gabi::fsubs_ppc(gabi::load<f32>(0x100A72D4u), gabi::fmuls_ppc(2.0f, var_f11)));
    }
    return gabi::fmadds(gabi::load<f32>(temp_r11 + 4), gabi::fsubs_ppc(gabi::load<f32>(0x100A72D8u), var_f11), gabi::fmuls_ppc(gabi::load<f32>(var_r12 + 4), var_f11));
}

VERIFY(0x026CD920, func_026CD920);
