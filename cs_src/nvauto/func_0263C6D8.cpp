#include "paintsplash.h"

static void func_0263C6D8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0263C6D8, void, arg0, arg1);
    if (arg0 != 0) {
        if (gabi::call<s32>(0x0263C62C, arg0) != 0) {
            gabi::call<s32>(0x0263C63C);
        }
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0263C6D8, func_0263C6D8);
