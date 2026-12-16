#include "paintsplash.h"

static void func_023BAC70(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023BAC70, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<s32>(0x0241406C, gabi::load<s32>(arg0 + 0x2C));
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x023BAC70, func_023BAC70);
