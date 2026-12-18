#include "paintsplash.h"

static void func_022DB4BC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022DB4BC, void, arg0, arg1, arg2);
    gabi::call<void>(0x02261C58, arg0, arg1, arg2);
}

VERIFY(0x022DB4BC, func_022DB4BC);
