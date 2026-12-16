#include "paintsplash.h"

static s32 func_0238C8EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0238C8EC, s32, arg0);
    s32 var_r0;
    u32 temp_r11;

    temp_r11 = gabi::load<u32>(arg0 + 0x2C);
    var_r0 = 0;
    if (temp_r11 != 0u && (gabi::load<s32>(arg0 + 0x84) & 1 && (s32)gabi::load<u16>(temp_r11 + 0x1C) != 0 || gabi::load<s32>(arg0 + 0x84) & 4 && (s32)gabi::load<u16>(temp_r11 + 0x20) != 0 || gabi::load<s32>(arg0 + 0x84) & 2 && (s32)gabi::load<u16>(temp_r11 + 0x1E) != 0 || gabi::load<s32>(arg0 + 0x88) & 0x80000000u)) {
        var_r0 = 1;
    }
    return var_r0;
}

VERIFY(0x0238C8EC, func_0238C8EC);
