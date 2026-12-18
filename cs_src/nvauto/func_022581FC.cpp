#include "paintsplash.h"

static void func_022581FC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022581FC, void, arg0, arg1);
    gabi::call<void>(0x0225811C, arg0, arg1, 0);
}

VERIFY(0x022581FC, func_022581FC);
