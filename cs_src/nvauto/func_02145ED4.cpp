#include "paintsplash.h"

static void func_02145ED4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02145ED4, void, arg0, arg1);
    gabi::call<void>(0x0222E88C, arg0 + 0x1EC, arg1);
}

VERIFY(0x02145ED4, func_02145ED4);
