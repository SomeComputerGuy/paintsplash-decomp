#include "paintsplash.h"

static void func_021781FC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021781FC, void, arg0);
    gabi::call<void>(0x021302F0, arg0);
}

VERIFY(0x021781FC, func_021781FC);
