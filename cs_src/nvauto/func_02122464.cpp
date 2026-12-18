#include "paintsplash.h"

static void func_02122464(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02122464, void, arg0);
    gabi::call<void>(0x021223D0, arg0 - 8);
}

VERIFY(0x02122464, func_02122464);
