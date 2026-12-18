#include "paintsplash.h"

static void func_02260B60(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02260B60, void, arg0);
    gabi::call<void>(0x02260AF4, arg0);
}

VERIFY(0x02260B60, func_02260B60);
