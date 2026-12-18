#include "paintsplash.h"

static f32 func_025D48E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025D48E0, f32, arg0);
    f32 var_f31;
    f32 var_f31_2;
    u32 temp_r11;
    u32 temp_r12;
    u32 temp_r12_2;
    u32 temp_r3;
    u32 temp_r3_2;

    temp_r12 = gabi::load<u32>(arg0 + 0x5C);
    if (temp_r12 != 0u && (s32)gabi::load<u8>(temp_r12 + 0x4C) == 0 || (s32)gabi::load<u8>(arg0 + 0x77) != 0) {
        return gabi::load<f32>(0x10088750u);
    }
    gabi::call<void>(0xC0004650, arg0 + 0x8C);
    temp_r11 = gabi::load<u32>(arg0 + 0x14); temp_r3 = gabi::load<u32>(arg0 + 0x58);
    var_f31_2 = gabi::fmuls_ppc(gabi::fmadds(gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::load<f32>(temp_r11), gabi::load<f32>(temp_r11 + 4)), gabi::load<f32>(temp_r11 + 0x10)), gabi::load<f32>(temp_r11 + 0xB4)), gabi::load<f32>(temp_r11 + 0xB8)), gabi::load<f32>(temp_r11 + 0x38)), gabi::load<f32>(temp_r11 + 0x44), gabi::load<f32>(temp_r11 + 0x7C)), gabi::load<f32>(gabi::load<u32>(arg0 + 0x2C) + 0x110));
    if (temp_r3 != 0u) {
        var_f31_2 *= gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xC) + 0x44), temp_r3);
    }
    temp_r3_2 = gabi::load<u32>(arg0 + 0x60);
    if (temp_r3_2 != 0u) {
        var_f31_2 *= gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0xC) + 0xEC), temp_r3_2);
    }
    temp_r12_2 = gabi::load<u32>(0x100B5F40u);
    if (temp_r12_2 != 0u && (s32)gabi::load<u8>(temp_r12_2 + 0x45) != 0 && (s32)gabi::load<u8>(temp_r12_2 + 0x36) == 0) {
        var_f31 = gabi::fmuls_ppc(var_f31_2, gabi::load<f32>(gabi::load<u32>(arg0 + 0x2C) + 0x124));
        gabi::call<void>(0xC0004658, arg0 + 0x8C);
    } else {
        var_f31 = gabi::fmuls_ppc(var_f31_2, gabi::load<f32>(gabi::load<u32>(arg0 + 0x2C) + 0x120));
        gabi::call<void>(0xC0004658, arg0 + 0x8C);
    }
    return var_f31;
}

VERIFY(0x025D48E0, func_025D48E0);
