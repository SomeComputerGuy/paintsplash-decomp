#include "paintsplash.h"

static void func_0226495C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0226495C, void, arg0);
    gabi::call<void>(0x02271A78, arg0 + 0x67C);
}

VERIFY(0x0226495C, func_0226495C);
