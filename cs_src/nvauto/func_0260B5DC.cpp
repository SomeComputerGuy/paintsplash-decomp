#include "paintsplash.h"

static void func_0260B5DC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0260B5DC, void, arg0);
    gabi::call<void>(0x02630134, gabi::load<s32>(arg0 + 0x48));
}

VERIFY(0x0260B5DC, func_0260B5DC);
