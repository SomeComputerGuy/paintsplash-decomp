#include "paintsplash.h"

static s32 func_026E12D4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026E12D4, s32, arg0);
    u32 temp_r11;
    u32 temp_r11_2;

    temp_r11 = gabi::load<u32>(arg0 + 0xC);
    if ((s32)gabi::load<u8>(temp_r11 + 0x14) == 0) {
        gabi::store<u32>(arg0 + 0xC, gabi::load<u32>(temp_r11 + 0x1C));
        gabi::store<s32>(temp_r11 + 0x18, 3);
        temp_r11_2 = gabi::load<u32>(arg0 + 0xC);
        if (temp_r11_2 == 0u) {
            gabi::store<s32>(arg0 + 0x10, 0);
            return 0;
        }
        gabi::store<s32>(temp_r11_2 + 0x18, 2);
        gabi::store<s32>(arg0 + 0x64, gabi::load<s32>(gabi::load<u32>(arg0 + 0xC) + 8));
        return 1;
    }
    gabi::store<s32>(arg0 + 0x64, gabi::load<s32>(gabi::load<u32>(arg0 + 0xC) + 8));
    return 1;
}

VERIFY(0x026E12D4, func_026E12D4);
