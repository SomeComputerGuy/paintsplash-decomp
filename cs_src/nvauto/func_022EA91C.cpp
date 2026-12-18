#include "paintsplash.h"

static void func_022EA91C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022EA91C, void, arg0);
    gabi::call<void>(0x022605D4, arg0);
}

VERIFY(0x022EA91C, func_022EA91C);
