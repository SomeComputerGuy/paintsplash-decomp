#include "paintsplash.h"

static void func_022AD740(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AD740, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0x2C, 0);
        gabi::store<s32>(arg0 + 8, 0x1002E068);
        gabi::call<s32>(0x02294564, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x022AD740, func_022AD740);
