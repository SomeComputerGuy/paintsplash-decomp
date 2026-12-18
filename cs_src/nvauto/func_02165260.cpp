#include "paintsplash.h"

static void func_02165260(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02165260, void, arg0);
    gabi::call<void>(0x021302F0, arg0 + 8);
}

VERIFY(0x02165260, func_02165260);
