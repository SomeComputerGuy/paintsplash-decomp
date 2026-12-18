#include "paintsplash.h"

static void func_024343A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024343A4, void, arg0);
    gabi::call<void>(0xC00045B8, gabi::load<s32>(arg0 + 4));
}

VERIFY(0x024343A4, func_024343A4);
