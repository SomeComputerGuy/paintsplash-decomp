#include "paintsplash.h"

static s32 func_021E8BC4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021E8BC4, s32, arg0, arg1);
    s32 temp_r11;
    u32 temp_r0;

    temp_r0 = gabi::load<u32>(arg0 + 0x50); temp_r11 = gabi::load<s32>(arg0 + 0x54);
    if ((u32)arg1 < temp_r0) {
        return gabi::load<s32>(arg0 + 0x74) + gabi::load<s32>(arg1 * 4 + temp_r11);
    }
    return gabi::load<s32>(arg0 + 0x74) + gabi::load<s32>(temp_r11 + temp_r0 * 4 + -4);
}

VERIFY(0x021E8BC4, func_021E8BC4);
