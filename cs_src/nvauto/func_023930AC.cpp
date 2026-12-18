#include "paintsplash.h"

static void func_023930AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023930AC, void, arg0);
    gabi::call<void>(0x0235A68C, gabi::load<s32>(arg0));
}

VERIFY(0x023930AC, func_023930AC);
