#include "paintsplash.h"

static s32 func_02718AC8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02718AC8, s32, arg0, arg1, arg2);
    s32 temp_r0;
    s32 temp_r11;

    if (arg2 != 0) {
        temp_r11 = gabi::load<s32>(arg2 + 0x18); temp_r0 = gabi::load<s32>(arg2 + 8);
        if (temp_r11 >= temp_r0 && (temp_r11 > temp_r0 || gabi::load<u32>(arg2 + 0x1C) > gabi::load<u32>(arg2 + 0xC))) {
            gabi::call<void>(0x02718860, arg2, arg1, 2);
            return arg1;
        }
    }
    return 0;
}

VERIFY(0x02718AC8, func_02718AC8);
