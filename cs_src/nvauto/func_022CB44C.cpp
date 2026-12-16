#include "paintsplash.h"

static void func_022CB44C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022CB44C, void, arg0);
    s8 temp_r3;

    temp_r3 = (s8)gabi::call<s32>(0x022CB240, arg0);
    gabi::store<s8>(arg0 + 1, temp_r3);
    if (temp_r3 != 0) {
        gabi::store<s32>(arg0 + 8, gabi::load<s32>(arg0 + 8) + 1);
        gabi::store<s32>(arg0 + 0xC, gabi::load<s32>(arg0 + 0xC) + 1);
        return;
    }
    gabi::store<s32>(arg0 + 0xC, 0);
}

VERIFY(0x022CB44C, func_022CB44C);
