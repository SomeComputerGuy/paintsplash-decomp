#include "paintsplash.h"

static s32 func_02630688(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02630688, s32, arg0, arg1, arg2);
    u32 temp_r11;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02630598, arg0, arg1);
    if (temp_r3 != 0) {
        temp_r11 = gabi::load<u32>(temp_r3 + 0x78);
        if (temp_r11 != 0u) {
            return gabi::load<s32>(temp_r11) + (arg2 << 8) + 8;
        }
    }
    return 0x100927B4;
}

VERIFY(0x02630688, func_02630688);
