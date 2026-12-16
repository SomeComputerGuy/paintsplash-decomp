#include "paintsplash.h"

static void func_022E1F60(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E1F60, void, arg0, arg1);
    if (gabi::call<s32>(0x02258480) != 0) {
        gabi::call<s32>(0x022E9EF8, arg1);
        gabi::call<s32>(0x022EB01C, arg1, 1, 0);
    }
}

VERIFY(0x022E1F60, func_022E1F60);
