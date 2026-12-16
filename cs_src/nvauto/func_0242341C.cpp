#include "paintsplash.h"

static void func_0242341C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0242341C, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<s32>(0x0262F958, arg0);
        gabi::call<s32>(0x0262FB98, arg0, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0242341C, func_0242341C);
