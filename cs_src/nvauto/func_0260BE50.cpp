#include "paintsplash.h"

static void func_0260BE50(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0260BE50, void, arg0);
    gabi::call<void>(0x0263198C, gabi::load<s32>(arg0 + 0x48));
}

VERIFY(0x0260BE50, func_0260BE50);
