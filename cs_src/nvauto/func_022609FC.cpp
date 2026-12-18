#include "paintsplash.h"

static void func_022609FC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022609FC, void, arg0);
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f12;
    f32 temp_r11;
    s32 temp_r3;
    u32 temp_r12;

    temp_f10 = gabi::load<f32>(arg0 + 0x2B8);
    gabi::store<f32>(arg0 + 0x2A8, gabi::load<f32>(arg0 + 0x29C));
    gabi::store<f32>(arg0 + 0x29C, gabi::load<f32>(arg0 + 0x290));
    temp_r11 = gabi::load<f32>(arg0 + 0x294);
    gabi::store<f32>(arg0 + 0x294, gabi::load<f32>(arg0 + 0x288));
    gabi::store<f32>(arg0 + 0x2A0, temp_r11);
    gabi::store<f32>(arg0 + 0x2A4, gabi::load<f32>(arg0 + 0x298));
    gabi::store<f32>(arg0 + 0x298, gabi::load<f32>(arg0 + 0x28C));
    if (temp_f10 != gabi::load<f32>(arg0 + 0x288) || gabi::load<f32>(arg0 + 0x2BC) != gabi::load<f32>(arg0 + 0x28C) || gabi::load<f32>(arg0 + 0x2C0) != gabi::load<f32>(arg0 + 0x290)) {
        temp_f0 = gabi::load<f32>(arg0 + 0x2C0);
        gabi::store<f32>(arg0 + 0x2C0, gabi::load<f32>(arg0 + 0x290));
        temp_f12 = gabi::load<f32>(arg0 + 0x2BC);
        gabi::store<f32>(arg0 + 0x2BC, gabi::load<f32>(arg0 + 0x28C));
        gabi::store<f32>(arg0 + 0x2C8, temp_f12); gabi::store<f32>(arg0 + 0x2CC, temp_f0); gabi::store<f32>(arg0 + 0x2C4, temp_f10);
        gabi::store<f32>(arg0 + 0x2B8, gabi::load<f32>(arg0 + 0x288));
    }
    temp_r3 = gabi::call<s32>(0x022609F4, arg0);
    if (temp_r3 != 0) {
        gabi::call<void>(0x021DF40C, temp_r3, arg0 + 0x288);
    }
    temp_r12 = gabi::load<u32>(arg0 + 0x3B4);
    if (temp_r12 != 0u) {
        gabi::store<s8>(temp_r12, (s8)0);
    }
}

VERIFY(0x022609FC, func_022609FC);
