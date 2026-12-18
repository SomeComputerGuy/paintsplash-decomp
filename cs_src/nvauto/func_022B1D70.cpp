#include "paintsplash.h"

static void func_022B1D70(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B1D70, void, arg0);
    gabi::call<void>(0x022BBB54, gabi::load<s32>(arg0 + 0xB0));
}

VERIFY(0x022B1D70, func_022B1D70);
