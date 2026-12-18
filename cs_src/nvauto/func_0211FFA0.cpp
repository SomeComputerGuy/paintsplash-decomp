#include "paintsplash.h"

static void func_0211FFA0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0211FFA0, void, arg0);
    gabi::call<void>(0x0211FE10, arg0 - 8);
}

VERIFY(0x0211FFA0, func_0211FFA0);
