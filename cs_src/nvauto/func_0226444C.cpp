#include "paintsplash.h"

static void func_0226444C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0226444C, void, arg0, arg1);
    gabi::call<void>(0x02271100, arg0 + 0x67C, arg1);
}

VERIFY(0x0226444C, func_0226444C);
