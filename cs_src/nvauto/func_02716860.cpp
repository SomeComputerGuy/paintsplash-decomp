#include "paintsplash.h"

static s32 func_02716860(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02716860, s32, arg0);
    s32 temp_r0;
    s32 temp_r11;
    u32 temp_r10;
    u32 temp_r10_2;

    temp_r10 = gabi::load<u32>(arg0);
    if (temp_r10 != gabi::load<u32>(arg0 + 4)) {
        temp_r0 = (s32)(temp_r10 * 0x88); temp_r11 = gabi::load<s32>(arg0 + 0xC);
        temp_r10_2 = (u32)(temp_r11 + temp_r0);
        if (gabi::load<s32>(temp_r10_2 + 0x10) == -1 && gabi::load<s32>(temp_r10_2 + 0x14) == -1) {
            return gabi::call<s32>(0x02711670, arg0);
        }
        if (gabi::load<s32>(arg0 + 0x2C) != 0) {
            gabi::store<s32>(arg0 + 0x24, gabi::load<s32>(temp_r11 + temp_r0) - gabi::load<s32>(arg0 + 0x20));
        }
        return gabi::call<s32>(0x02711670, arg0);
    }
    gabi::store<s32>(arg0 + 0x28, 0); gabi::store<s32>(arg0 + 0x24, 0);
    return 0;
}

VERIFY(0x02716860, func_02716860);
