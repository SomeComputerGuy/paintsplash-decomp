#include "paintsplash.h"

static void func_026B8944(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026B8944, void, arg0, arg1);
    f32 temp_f8;
    u32 temp_r11;
    u32 temp_r11_2;
    u32 temp_r9;

    temp_r11 = gabi::load<u32>(arg0 + 0x130);
    temp_r9 = gabi::load<u32>(temp_r11 + 0x7C); temp_f8 = gabi::load<f32>(gabi::load<u32>(temp_r11 + 0x140) + 0x778);
    gabi::store<f32>(arg1, gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::load<f32>(arg0 + 0x78), gabi::fmuls_ppc(gabi::load<f32>(temp_r9 + 0x278), temp_f8)), gabi::load<f32>(temp_r11 + 0x218)));
    gabi::store<f32>(arg1 + 4, gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::load<f32>(arg0 + 0x7C), gabi::fmuls_ppc(gabi::load<f32>(temp_r9 + 0x27C), temp_f8)), gabi::load<f32>(gabi::load<u32>(arg0 + 0x130) + 0x21C)));
    gabi::store<f32>(arg1 + 8, gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::load<f32>(arg0 + 0x80), gabi::fmuls_ppc(gabi::load<f32>(temp_r9 + 0x280), temp_f8)), gabi::load<f32>(gabi::load<u32>(arg0 + 0x130) + 0x220)));
    temp_r11_2 = gabi::load<u32>(arg0 + 0x130);
    gabi::store<f32>(arg1 + 0xC, gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::load<f32>(arg0 + 0x68), gabi::load<f32>(temp_r9 + 0x284)), gabi::load<f32>(temp_r11_2 + 0x58)), gabi::load<f32>(temp_r11_2 + 0x224)), gabi::load<f32>(arg0 + 0x98)));
}

VERIFY(0x026B8944, func_026B8944);
