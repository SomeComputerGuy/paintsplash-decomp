#include "paintsplash.h"

static void func_02336938(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02336938, void, arg0, arg1);
    gabi::call<void>(0x023309F8, arg1);
}

VERIFY(0x02336938, func_02336938);
