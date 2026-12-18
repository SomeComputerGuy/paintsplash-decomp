#include "paintsplash.h"

static void func_020B6740(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020B6740, void, arg0);
    gabi::call<void>(0x020274A0, arg0 + 0x14C);
}

VERIFY(0x020B6740, func_020B6740);
