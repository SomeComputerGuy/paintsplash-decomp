#include "paintsplash.h"

static s32 func_0225CE20(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0225CE20, s32, arg0);
    return gabi::call<s32>(0x02271240, arg0 + 0x67C) + 0x3C;
}

VERIFY(0x0225CE20, func_0225CE20);
