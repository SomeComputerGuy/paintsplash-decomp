#include "paintsplash.h"

static void func_0237CAA4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0237CAA4, void, arg0);
    gabi::call<void>(0x0235A68C, gabi::load<s32>(arg0 + 0x14));
}

VERIFY(0x0237CAA4, func_0237CAA4);
