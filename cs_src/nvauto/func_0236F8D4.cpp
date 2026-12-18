#include "paintsplash.h"

static void func_0236F8D4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0236F8D4, void, arg0);
    gabi::call<void>(0x0241406C, gabi::load<s32>(arg0 + 0x10));
}

VERIFY(0x0236F8D4, func_0236F8D4);
