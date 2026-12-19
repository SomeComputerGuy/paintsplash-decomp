#include "paintsplash.h"
#include "Class_100887E4.h"
#include "g_globals.h"

static f32 func_025D48E0(Class_100887E4* arg0)
{
    PAINTSPLASH_FUNC(0x025D48E0, f32, arg0);
    f32 var_f31;
    f32 var_f31_2;
    u32 temp_r11;
    u32 temp_r12;
    u32 temp_r12_2;
    u32 temp_r3;
    u32 temp_r3_2;

    temp_r12 = arg0->field_0x5C.get();
    if (temp_r12 != 0u && (s32)gabi::load<u8>(temp_r12 + 0x4C) == 0 || (s32)arg0->field_0x77.get() != 0) {
        return g_10088750.get();
    }
    gabi::call<void>(0xC0004650, gabi::ea(arg0) + 0x8C);
    temp_r11 = arg0->field_0x14.get(); temp_r3 = arg0->field_0x58.get();
    var_f31_2 = gabi::fmuls_ppc(gabi::fmadds(gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::load<f32>(temp_r11), gabi::load<f32>(temp_r11 + 4)), gabi::load<f32>(temp_r11 + 0x10)), gabi::load<f32>(temp_r11 + 0xB4)), gabi::load<f32>(temp_r11 + 0xB8)), gabi::load<f32>(temp_r11 + 0x38)), gabi::load<f32>(temp_r11 + 0x44), gabi::load<f32>(temp_r11 + 0x7C)), gabi::load<f32>(arg0->field_0x2C.get() + 0x110));
    if (temp_r3 != 0u) {
        var_f31_2 *= gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xC) + 0x44), temp_r3);
    }
    temp_r3_2 = arg0->field_0x60.get();
    if (temp_r3_2 != 0u) {
        var_f31_2 *= gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0xC) + 0xEC), temp_r3_2);
    }
    temp_r12_2 = g_100B5F40.get();
    if (temp_r12_2 != 0u && (s32)gabi::load<u8>(temp_r12_2 + 0x45) != 0 && (s32)gabi::load<u8>(temp_r12_2 + 0x36) == 0) {
        var_f31 = gabi::fmuls_ppc(var_f31_2, gabi::load<f32>(arg0->field_0x2C.get() + 0x124));
        gabi::call<void>(0xC0004658, gabi::ea(arg0) + 0x8C);
    } else {
        var_f31 = gabi::fmuls_ppc(var_f31_2, gabi::load<f32>(arg0->field_0x2C.get() + 0x120));
        gabi::call<void>(0xC0004658, gabi::ea(arg0) + 0x8C);
    }
    return var_f31;
}

VERIFY(0x025D48E0, func_025D48E0);
