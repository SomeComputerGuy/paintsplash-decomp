#include "paintsplash.h"

static void func_0211FBD0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0211FBD0, void, arg0);
    gabi::call<void>(0x0211FB3C, arg0 - 8);
}

VERIFY(0x0211FBD0, func_0211FBD0);
