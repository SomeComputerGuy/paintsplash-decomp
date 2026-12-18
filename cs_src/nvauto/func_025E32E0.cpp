#include "paintsplash.h"

static void func_025E32E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025E32E0, void, arg0);
    gabi::call<void>(0x025E31AC, arg0, 1);
}

VERIFY(0x025E32E0, func_025E32E0);
