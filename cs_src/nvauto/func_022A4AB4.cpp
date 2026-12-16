#include "paintsplash.h"

static void func_022A4AB4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A4AB4, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::load<s32>(arg0 + 0x1C);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02296F48, temp_r3, 3);
        gabi::store<s32>(arg0 + 0x1C, 0);
    }
    gabi::store<s8>(arg0 + 0x20, (s8)0);
}

VERIFY(0x022A4AB4, func_022A4AB4);
