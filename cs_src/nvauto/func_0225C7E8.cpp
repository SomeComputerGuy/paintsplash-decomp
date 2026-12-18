#include "paintsplash.h"

static void func_0225C7E8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0225C7E8, void, arg0, arg1);
    gabi::call<void>(0x0225C564, arg0, arg1, 0);
}

VERIFY(0x0225C7E8, func_0225C7E8);
