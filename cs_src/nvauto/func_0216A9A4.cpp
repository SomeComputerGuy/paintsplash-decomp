#include "paintsplash.h"

static void func_0216A9A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0216A9A4, void, arg0);
    gabi::call<void>(0x0216A784, arg0 - 8);
}

VERIFY(0x0216A9A4, func_0216A9A4);
