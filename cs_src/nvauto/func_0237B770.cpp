#include "paintsplash.h"

static void func_0237B770(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0237B770, void, arg0);
    gabi::call<void>(0x023B607C, gabi::load<s32>(arg0 + 0x28));
}

VERIFY(0x0237B770, func_0237B770);
