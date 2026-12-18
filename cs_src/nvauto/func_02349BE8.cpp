#include "paintsplash.h"

static void func_02349BE8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02349BE8, void, arg0, arg1, arg2);
    gabi::call<void>(0x02349B30, arg0, arg1, arg2, 6);
}

VERIFY(0x02349BE8, func_02349BE8);
