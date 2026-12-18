#include "paintsplash.h"

static void func_0260B800(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0260B800, void, arg0);
    gabi::call<void>(0x02631A74, gabi::load<s32>(arg0 + 0x48));
}

VERIFY(0x0260B800, func_0260B800);
