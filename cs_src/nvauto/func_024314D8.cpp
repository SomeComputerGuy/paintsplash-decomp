#include "paintsplash.h"

static void func_024314D8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024314D8, void, arg0);
    gabi::call<void>(0x022035BC, gabi::load<s32>(arg0 + 8));
}

VERIFY(0x024314D8, func_024314D8);
