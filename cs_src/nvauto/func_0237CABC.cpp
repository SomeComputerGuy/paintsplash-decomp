#include "paintsplash.h"

static void func_0237CABC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0237CABC, void, arg0);
    gabi::call<void>(0x0235A68C, gabi::load<s32>(arg0 + 0x20));
}

VERIFY(0x0237CABC, func_0237CABC);
