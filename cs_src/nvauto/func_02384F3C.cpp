#include "paintsplash.h"

static void func_02384F3C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02384F3C, void, arg0, arg1, arg2);
    gabi::call<void>(0x02384C20, arg0, arg1, arg2 | 0x42);
}

VERIFY(0x02384F3C, func_02384F3C);
