#include "paintsplash.h"

static void func_025A0A20(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025A0A20, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<s32>(0x0274616C, arg0 + 0x5F8, 0xA, 0x50, 0x025A1914, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x025A0A20, func_025A0A20);
