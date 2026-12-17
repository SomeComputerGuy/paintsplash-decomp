#include "paintsplash.h"

static void func_020F96F4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020F96F4, void, arg0);
    u32 temp_r11;
    u32 temp_r12;
    u32 temp_r12_2;

    temp_r12 = gabi::load<u32>(arg0 + 0x10);
    if (temp_r12 != 0u) {
        if (gabi::load<u32>(temp_r12 + 0x1C) == (u32)arg0) {
            gabi::store<u32>(temp_r12 + 0x1C, gabi::load<u32>(arg0 + 0x14));
        }
        if (gabi::load<u32>(gabi::load<u32>(arg0 + 0x10) + 0x20) == (u32)arg0) {
            gabi::store<u32>(gabi::load<u32>(arg0 + 0x10) + 0x20, gabi::load<u32>(arg0 + 0x18));
        }
    }
    temp_r12_2 = gabi::load<u32>(arg0 + 0x14);
    if ((s32)temp_r12_2 != 0) {
        gabi::store<u32>(temp_r12_2 + 0x18, gabi::load<u32>(arg0 + 0x18));
    }
    temp_r11 = gabi::load<u32>(arg0 + 0x18);
    if ((s32)temp_r11 != 0) {
        gabi::store<u32>(temp_r11 + 0x14, gabi::load<u32>(arg0 + 0x14));
    }
    gabi::store<u32>(arg0 + 0x10, 0u);
    gabi::store<u32>(arg0 + 0x14, 0u);
    gabi::store<u32>(arg0 + 0x18, 0u);
}

VERIFY(0x020F96F4, func_020F96F4);
