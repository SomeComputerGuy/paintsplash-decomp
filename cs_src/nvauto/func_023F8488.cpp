#include "paintsplash.h"

static void func_023F8488(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x023F8488, void, arg0, arg1, arg2, arg3);
    u8 temp_r11;

    gabi::store<s32>(arg2 + 0x30, gabi::load<s32>(arg2 + 0x30) & ~0x02000000 | arg3 << 0x19 & 0x02000000);
    if (arg3 == 0) {
        temp_r11 = gabi::load<u8>(arg2 + 0x33);
        if (temp_r11 == 0xD || temp_r11 == 0x1C) {
            gabi::store<s32>(arg2 + 0x30, gabi::load<s32>(arg2 + 0x30) | 0x02000000);
        } else {
            gabi::store<s32>(arg2 + 0x30, gabi::load<s32>(arg2 + 0x30) & ~0x02000000);
        }
    }
    if (gabi::load<s32>(arg1) == 0) {
        gabi::call<s32>(0x02400D18, arg1, arg2);
    }
}

VERIFY(0x023F8488, func_023F8488);
