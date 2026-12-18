#include "paintsplash.h"

static void func_022EC79C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022EC79C, void, arg0);
    gabi::call<void>(0x02251490, arg0 + 0xC);
}

VERIFY(0x022EC79C, func_022EC79C);
