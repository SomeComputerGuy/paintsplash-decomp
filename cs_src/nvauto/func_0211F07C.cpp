#include "paintsplash.h"

static void func_0211F07C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0211F07C, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::load<s32>(arg0 + 0xC);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0274616C, temp_r3, -1, 0x144, 0x021DCAAC, 1);
        gabi::store<s32>(arg0 + 0xC, 0);
    }
    gabi::store<s32>(arg0, 0);
    gabi::store<s32>(arg0 + 0x30, gabi::load<s32>(arg0 + 0x2C));
}

VERIFY(0x0211F07C, func_0211F07C);
