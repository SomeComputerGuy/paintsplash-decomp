#include "paintsplash.h"

static void func_022CB530(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022CB530, void, arg0, arg1);
    if (arg0 != 0) {
        if (arg0 != 0) {
            gabi::call<s32>(0x02011918, arg0, 1, 0);
        }
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x022CB530, func_022CB530);
