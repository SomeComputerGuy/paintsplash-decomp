#include "paintsplash.h"

static void func_0225C898(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0225C898, void, arg0);
    gabi::call<void>(0x02271240, arg0 + 0x67C);
}

VERIFY(0x0225C898, func_0225C898);
