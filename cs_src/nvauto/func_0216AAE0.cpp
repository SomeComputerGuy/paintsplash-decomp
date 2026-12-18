#include "paintsplash.h"

static void func_0216AAE0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0216AAE0, void, arg0);
    gabi::call<void>(0x0216A9AC, arg0 - 8);
}

VERIFY(0x0216AAE0, func_0216AAE0);
