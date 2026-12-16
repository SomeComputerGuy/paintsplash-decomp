#include "paintsplash.h"

static void func_025E2798(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x025E2798, void, arg0, arg1, arg2, arg3);
    gabi::store<s32>(arg0 + arg1 * 4 + 8, gabi::call<s32>(0x025E208C, 0, arg0, arg1, arg2, arg3));
}

VERIFY(0x025E2798, func_025E2798);
