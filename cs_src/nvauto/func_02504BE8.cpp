#include "paintsplash.h"

static void func_02504BE8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02504BE8, void, arg0);
    u32 temp_r10;
    u32 temp_r11;
    u32 temp_r11_2;
    u32 temp_r11_3;

    temp_r11 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4);
    if (gabi::load<u32>(gabi::load<u32>(temp_r11 + 0x1BC)) != 0u) {
        temp_r11_2 = gabi::load<u32>(gabi::load<u32>(temp_r11 + 0x1BC));
        temp_r11_3 = gabi::load<u32>(gabi::load<s32>(gabi::load<s32>(temp_r11_2 + 0x19C) * 4 + gabi::load<s32>(temp_r11_2 + 0x180)) + 0x164);
        gabi::store<f32>(arg0 + 4, gabi::load<f32>(temp_r11_3 + 0x30));
        gabi::store<f32>(arg0, gabi::load<f32>(temp_r11_3 + 0x2C));
        gabi::store<f32>(arg0 + 8, gabi::load<f32>(temp_r11_3 + 0x34));
        return;
    }
    temp_r10 = gabi::load<u32>(temp_r11 + 0x164);
    gabi::store<f32>(arg0 + 4, gabi::load<f32>(temp_r10 + 0x30));
    gabi::store<f32>(arg0, gabi::load<f32>(temp_r10 + 0x2C));
    gabi::store<f32>(arg0 + 8, gabi::load<f32>(temp_r10 + 0x34));
}

VERIFY(0x02504BE8, func_02504BE8);
