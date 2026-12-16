#include "paintsplash.h"

static void func_025FF15C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025FF15C, void, arg0);
    u32 temp_r11;

    if ((s32)gabi::load<u8>(arg0 + 0x10C) == 0) {
        gabi::call<s32>(0x0263198C, arg0 + 8);
        if ((s32)gabi::load<u8>(arg0 + 0x10D) != 0) {
            temp_r11 = gabi::load<u32>(arg0 + 0x104);
            if (temp_r11 != 0u) {
                gabi::store<s8>(temp_r11 + 0xE4, (s8)1);
            }
        }
    }
}

VERIFY(0x025FF15C, func_025FF15C);
