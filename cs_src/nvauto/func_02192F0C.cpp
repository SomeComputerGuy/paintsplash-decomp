#include "paintsplash.h"

static void func_02192F0C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02192F0C, void, arg0);
    gabi::call<void>(0x02413CF0, arg0 - 1);
}

VERIFY(0x02192F0C, func_02192F0C);
