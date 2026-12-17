#include "paintsplash.h"

static void func_021ACD20(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021ACD20, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 4, 0x10020D80);
        gabi::call<s32>(0x021ACB84, arg0);
        gabi::call<s32>(0x0274616C, arg0 + 0x3260, 0x10, 0x10, 0x02114F24, 0);
        gabi::call<s32>(0x021B67EC, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x021ACD20, func_021ACD20);
