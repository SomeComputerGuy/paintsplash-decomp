#include "paintsplash.h"

static void func_022B5A20(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B5A20, void, arg0);
    gabi::call<void>(0x022B5A0C, gabi::load<s32>(arg0 + 0x38));
}

VERIFY(0x022B5A20, func_022B5A20);
