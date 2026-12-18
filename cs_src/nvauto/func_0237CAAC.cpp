#include "paintsplash.h"

static void func_0237CAAC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0237CAAC, void, arg0);
    gabi::call<void>(0x0235A68C, gabi::load<s32>(arg0 + 0x18));
}

VERIFY(0x0237CAAC, func_0237CAAC);
