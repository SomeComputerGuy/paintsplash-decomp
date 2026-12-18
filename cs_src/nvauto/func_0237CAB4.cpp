#include "paintsplash.h"

static void func_0237CAB4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0237CAB4, void, arg0);
    gabi::call<void>(0x0235A68C, gabi::load<s32>(arg0 + 0x1C));
}

VERIFY(0x0237CAB4, func_0237CAB4);
