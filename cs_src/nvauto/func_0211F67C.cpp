#include "paintsplash.h"

static void func_0211F67C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0211F67C, void, arg0);
    gabi::call<void>(0x021302F0, arg0 + 8);
}

VERIFY(0x0211F67C, func_0211F67C);
