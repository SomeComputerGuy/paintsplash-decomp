#include "paintsplash.h"

static void func_0237B7D4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0237B7D4, void, arg0);
    gabi::call<void>(0x0238B5E0, gabi::load<s32>(arg0 + 0x28));
}

VERIFY(0x0237B7D4, func_0237B7D4);
