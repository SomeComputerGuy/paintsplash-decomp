#include "paintsplash.h"

static void func_02158E9C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02158E9C, void, arg0);
    gabi::call<void>(0x02158D28, arg0 - 8);
}

VERIFY(0x02158E9C, func_02158E9C);
