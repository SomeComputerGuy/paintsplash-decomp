#include "paintsplash.h"

static void func_0237CAF0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0237CAF0, void, arg0);
    gabi::call<void>(0x0235A68C, gabi::load<s32>(arg0 + 0x34));
}

VERIFY(0x0237CAF0, func_0237CAF0);
