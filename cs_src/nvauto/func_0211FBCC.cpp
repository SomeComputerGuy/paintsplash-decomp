#include "paintsplash.h"

static void func_0211FBCC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0211FBCC, void, arg0);
    gabi::call<void>(0x0211F67C, arg0);
}

VERIFY(0x0211FBCC, func_0211FBCC);
