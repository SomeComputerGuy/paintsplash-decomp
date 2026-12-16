#include "paintsplash.h"

static void func_022B1EE0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B1EE0, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x022D0ADC, gabi::load<s32>(0x100B5EF8u), 0);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x022BEEE4, gabi::load<s32>(arg0 + 0xB0), temp_r3, 1);
    }
    gabi::call<s32>(0x022BACF4, gabi::load<s32>(arg0 + 0xB0), 0);
}

VERIFY(0x022B1EE0, func_022B1EE0);
