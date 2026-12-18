#include "paintsplash.h"

static void func_025E405C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025E405C, void, arg0);
    gabi::call<void>(0x0233A9A8, gabi::load<s32>(arg0));
}

VERIFY(0x025E405C, func_025E405C);
