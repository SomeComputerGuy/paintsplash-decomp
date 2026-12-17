#include "paintsplash.h"

static void func_021AB2C4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021AB2C4, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 4, 0x10020B38);
        gabi::store<s32>(arg0 + 0xC, 0x10020BB0);
        gabi::call<s32>(0x021AB230, arg0);
        gabi::call<s32>(0x021388DC, arg0 + 0x5438, 2);
        gabi::call<s32>(0x0274616C, arg0 + 0x260, 0x1B, 0x308, 0x021AB850, 0);
        gabi::call<s32>(0x0217AD90, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x021AB2C4, func_021AB2C4);
