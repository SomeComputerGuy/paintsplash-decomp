#include "paintsplash.h"

static void func_0212DE04(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0212DE04, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 4, 0x10017450);
        gabi::store<s32>(arg0 + 0xC, 0x10017498);
        gabi::call<s32>(0x0212DD08, arg0);
        gabi::call<s32>(0x021302B0, arg0 + 8, 0);
        gabi::call<s32>(0x02130E3C, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0212DE04, func_0212DE04);
