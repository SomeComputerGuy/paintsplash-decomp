#include "paintsplash.h"

static void func_025C7A80(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025C7A80, void, arg0);
    gabi::call<void>(0x025A163C, gabi::load<s32>(arg0 + 0x258));
}

VERIFY(0x025C7A80, func_025C7A80);
