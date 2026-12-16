#include "paintsplash.h"

static void func_022D9430(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022D9430, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x022D9420, arg0);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x022D8CEC, temp_r3);
    }
}

VERIFY(0x022D9430, func_022D9430);
