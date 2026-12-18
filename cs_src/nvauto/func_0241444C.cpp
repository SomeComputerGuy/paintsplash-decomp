#include "paintsplash.h"

static void func_0241444C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0241444C, void, arg0);
    gabi::call<void>(0xC0004508, gabi::load<s32>(arg0));
}

VERIFY(0x0241444C, func_0241444C);
