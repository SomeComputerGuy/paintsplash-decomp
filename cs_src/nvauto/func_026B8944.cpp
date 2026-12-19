#include "paintsplash.h"
#include "Class_026B8944.h"

static void func_026B8944(Class_026B8944* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026B8944, void, arg0, arg1);
    f32 temp_f8;
    u32 temp_r11;
    u32 temp_r11_2;
    u32 temp_r9;

    temp_r11 = arg0->field_0x130.get();
    temp_r9 = gabi::load<u32>(temp_r11 + 0x7C); temp_f8 = gabi::load<f32>(gabi::load<u32>(temp_r11 + 0x140) + 0x778);
    gabi::store<f32>(arg1, gabi::fmuls_ppc(gabi::fmuls_ppc(arg0->field_0x78.get(), gabi::fmuls_ppc(gabi::load<f32>(temp_r9 + 0x278), temp_f8)), gabi::load<f32>(temp_r11 + 0x218)));
    gabi::store<f32>(arg1 + 4, gabi::fmuls_ppc(gabi::fmuls_ppc(arg0->field_0x7C.get(), gabi::fmuls_ppc(gabi::load<f32>(temp_r9 + 0x27C), temp_f8)), gabi::load<f32>(arg0->field_0x130.get() + 0x21C)));
    gabi::store<f32>(arg1 + 8, gabi::fmuls_ppc(gabi::fmuls_ppc(arg0->field_0x80.get(), gabi::fmuls_ppc(gabi::load<f32>(temp_r9 + 0x280), temp_f8)), gabi::load<f32>(arg0->field_0x130.get() + 0x220)));
    temp_r11_2 = arg0->field_0x130.get();
    gabi::store<f32>(arg1 + 0xC, gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::fmuls_ppc(arg0->field_0x68.get(), gabi::load<f32>(temp_r9 + 0x284)), gabi::load<f32>(temp_r11_2 + 0x58)), gabi::load<f32>(temp_r11_2 + 0x224)), arg0->field_0x98.get()));
}

VERIFY(0x026B8944, func_026B8944);
