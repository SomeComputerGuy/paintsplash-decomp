#include "paintsplash.h"

static void func_020B444C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020B444C, void, arg0);
    gabi::call<void>(0x020274A0, arg0 + 0x148);
}

VERIFY(0x020B444C, func_020B444C);
