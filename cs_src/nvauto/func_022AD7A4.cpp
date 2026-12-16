#include "paintsplash.h"

static void func_022AD7A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022AD7A4, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::load<s32>(arg0 + 0x2C);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02387890, temp_r3);
        gabi::store<s32>(arg0 + 0x2C, 0);
    }
}

VERIFY(0x022AD7A4, func_022AD7A4);
