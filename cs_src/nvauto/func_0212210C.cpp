#include "paintsplash.h"

static void func_0212210C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0212210C, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 4, 0x10016904);
        gabi::store<s32>(arg0 + 0xC, 0x10016944);
        gabi::call<s32>(0x021220FC, arg0);
        gabi::call<s32>(0x021388DC, arg0 + 0x28, 2);
        gabi::call<s32>(0x021226B4, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0212210C, func_0212210C);
