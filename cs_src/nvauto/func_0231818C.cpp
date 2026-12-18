#include "paintsplash.h"

static void func_0231818C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0231818C, void, arg0, arg1);
    gabi::call<void>(0x02251020, arg0 + 0xC, arg1);
}

VERIFY(0x0231818C, func_0231818C);
