#include "paintsplash.h"

static void func_0260844C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0260844C, void, arg0);
    gabi::call<void>(0x02630134, arg0 + 0x10);
}

VERIFY(0x0260844C, func_0260844C);
