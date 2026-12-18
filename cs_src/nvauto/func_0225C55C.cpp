#include "paintsplash.h"

static void func_0225C55C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0225C55C, void, arg0);
    gabi::call<void>(0x02252558, arg0 + 0x844);
}

VERIFY(0x0225C55C, func_0225C55C);
