#include "paintsplash.h"

static void func_024146EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024146EC, void, arg0);
    gabi::call<void>(0xC0004510, gabi::load<s32>(arg0));
}

VERIFY(0x024146EC, func_024146EC);
