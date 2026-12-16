#include "paintsplash.h"

static void func_02318FF0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02318FF0, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<s32>(0x0274616C, arg0, 8, 4, 0x0231A22C, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x02318FF0, func_02318FF0);
