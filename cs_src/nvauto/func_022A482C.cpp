#include "paintsplash.h"

static void func_022A482C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A482C, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<void>(0x022A4734, arg0);
        gabi::call<void>(0x022A47B8, arg0);
        if (arg0 != -0x1c) {
            gabi::call<void>(0x02296F48, gabi::load<s32>((u32)(arg0 + 0x1c)), 3);
        }
        if (arg0 != -0x14) {
            gabi::call<void>(0x0229ADB8, gabi::load<s32>((u32)(arg0 + 0x14)), 3);
        }
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x022A482C, func_022A482C);
