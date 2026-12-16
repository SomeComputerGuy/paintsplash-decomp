#include "paintsplash.h"

static void func_022A3634(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A3634, void, arg0, arg1);
    gabi::call<s32>(0x0226494C, arg1, 0);
    gabi::call<s32>(0x02264E74, arg1, 1);
}

VERIFY(0x022A3634, func_022A3634);
