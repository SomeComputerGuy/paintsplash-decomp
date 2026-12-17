#include "paintsplash.h"

static void func_0242F998(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0242F998, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<s32>(0x0242F938, arg0);
        gabi::call<s32>(0x0217D2D8, arg0 + 0x440, 2);
        gabi::call<s32>(0x02635B58, arg0 + 0x3C8, 2);
        gabi::call<s32>(0x0262FB98, arg0 + 0x2D0, 2);
        gabi::call<s32>(0x02426760, arg0 + 0x18, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0242F998, func_0242F998);
