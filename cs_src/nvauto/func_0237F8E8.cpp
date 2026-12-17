#include "paintsplash.h"

static void func_0237F8E8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0237F8E8, void, arg0);
    f32 temp_f0;
    s32 temp_r11;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02413DAC, 0x2C);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0237F52C, temp_r3, arg0);
        temp_f0 = gabi::load<f32>(0x1003C2E4u);
        gabi::store<s32>(temp_r3 + 0x1C, 0x1003C178);
        gabi::store<f32>(temp_r3 + 0x24, temp_f0);
        gabi::store<s32>(temp_r3 + 0x14, 0x1003C280);
        gabi::store<f32>(temp_r3 + 0x28, temp_f0);
        gabi::store<f32>(temp_r3 + 0x20, temp_f0);
    }
    temp_r11 = gabi::load<s32>(arg0 + 0x10);
    gabi::store<s32>(temp_r3 + temp_r11, 0);
    gabi::store<s32>(temp_r3 + temp_r11 + 4, 0);
    if (gabi::load<s32>(gabi::load<u32>(arg0 + 4)) == 0) {
        gabi::store<s32>(arg0 + 8, temp_r3);
        gabi::store<s32>(arg0 + 0xC, temp_r3);
        return;
    }
    gabi::store<s32>(gabi::load<s32>(arg0 + 0xC) + gabi::load<s32>(arg0 + 0x10) + 4, temp_r3);
    gabi::store<s32>(temp_r3 + gabi::load<s32>(arg0 + 0x10), gabi::load<s32>(gabi::load<u32>(arg0 + 4)));
    gabi::store<s32>(arg0 + 0xC, temp_r3);
}

VERIFY(0x0237F8E8, func_0237F8E8);
