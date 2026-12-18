#include "paintsplash.h"

static void func_0255215C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0255215C, void, arg0, arg1);
    gabi::call<void>(0x025520B4, arg0, arg1, 1);
}

VERIFY(0x0255215C, func_0255215C);
