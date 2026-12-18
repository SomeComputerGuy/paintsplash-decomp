#include "paintsplash.h"

static void func_024146F4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024146F4, void, arg0);
    gabi::call<void>(0xC0004568, gabi::load<s32>(arg0));
}

VERIFY(0x024146F4, func_024146F4);
