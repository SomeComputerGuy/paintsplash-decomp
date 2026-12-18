#include "paintsplash.h"

static void func_0263A318(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0263A318, void, arg0);
    gabi::call<void>(0xC00047C0, arg0 + 0x50);
}

VERIFY(0x0263A318, func_0263A318);
