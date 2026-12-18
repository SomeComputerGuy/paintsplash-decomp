#include "paintsplash.h"

static void func_021187D8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021187D8, void, arg0);
    gabi::call<void>(0x021182EC, arg0);
}

VERIFY(0x021187D8, func_021187D8);
