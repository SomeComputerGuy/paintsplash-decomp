#include "paintsplash.h"

static void func_022AA974(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022AA974, void, arg0, farg0);
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;

    temp_r3 = gabi::load<u32>(arg0);
    gabi::store<f32>(arg0 + 0x44, farg0);
    if (temp_r3 != 0u && gabi::load<u32>(temp_r3 + 8) == gabi::load<u32>(arg0 + 4)) {
        gabi::call<s32>(0x0222B0FC, (s32)temp_r3, farg0, farg0, farg0);
    }
    temp_r3_2 = gabi::load<u32>(arg0 + 8);
    if (temp_r3_2 != 0u && gabi::load<u32>(temp_r3_2 + 8) == gabi::load<u32>(arg0 + 0xC)) {
        temp_f1 = gabi::load<f32>(arg0 + 0x44);
        gabi::call<s32>(0x0222B0FC, (s32)temp_r3_2, temp_f1, temp_f1, temp_f1);
    }
    temp_r3_3 = gabi::load<u32>(arg0 + 0x10);
    if (temp_r3_3 != 0u && gabi::load<u32>(temp_r3_3 + 8) == gabi::load<u32>(arg0 + 0x14)) {
        temp_f1_2 = gabi::load<f32>(arg0 + 0x44);
        gabi::call<s32>(0x0222B0FC, (s32)temp_r3_3, temp_f1_2, temp_f1_2, temp_f1_2);
    }
    temp_r3_4 = gabi::load<u32>(arg0 + 0x18);
    if (temp_r3_4 != 0u && gabi::load<u32>(temp_r3_4 + 8) == gabi::load<u32>(arg0 + 0x1C)) {
        temp_f1_3 = gabi::load<f32>(arg0 + 0x44);
        gabi::call<s32>(0x0222B0FC, (s32)temp_r3_4, temp_f1_3, temp_f1_3, temp_f1_3);
    }
}

VERIFY(0x022AA974, func_022AA974);
