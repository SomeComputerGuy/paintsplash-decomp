#include "paintsplash.h"

static void func_0228BC88(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0228BC88, void, arg0);
    gabi::call<void>(0x0274DF3C, arg0, 4);
}

VERIFY(0x0228BC88, func_0228BC88);
