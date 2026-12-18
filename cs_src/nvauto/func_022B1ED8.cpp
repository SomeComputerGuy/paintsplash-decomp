#include "paintsplash.h"

static void func_022B1ED8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B1ED8, void, arg0);
    gabi::call<void>(0x022BBB54, gabi::load<s32>(arg0 + 0xB0));
}

VERIFY(0x022B1ED8, func_022B1ED8);
