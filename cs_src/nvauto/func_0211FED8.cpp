#include "paintsplash.h"

static void func_0211FED8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0211FED8, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 4, 0x10016620);
        gabi::store<s32>(arg0 + 0xC, 0x10016660);
        gabi::call<s32>(0x0211FE10, arg0);
        gabi::call<s32>(0x0211F5FC, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0211FED8, func_0211FED8);
