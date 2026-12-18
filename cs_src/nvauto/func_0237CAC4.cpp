#include "paintsplash.h"

static void func_0237CAC4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0237CAC4, void, arg0);
    gabi::call<void>(0x0235A68C, gabi::load<s32>(arg0 + 0x30));
}

VERIFY(0x0237CAC4, func_0237CAC4);
