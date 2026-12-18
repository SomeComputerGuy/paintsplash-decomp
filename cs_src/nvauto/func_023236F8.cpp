#include "paintsplash.h"

static void func_023236F8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023236F8, void, arg0);
    gabi::call<void>(0x02251490, arg0 + 0xC);
}

VERIFY(0x023236F8, func_023236F8);
