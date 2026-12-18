#include "paintsplash.h"

static void func_021C7D10(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021C7D10, void, arg0, arg1, arg2);
    gabi::call<void>(0x021C8C74, gabi::load<s32>(arg0 + 0x98), arg1, arg2);
}

VERIFY(0x021C7D10, func_021C7D10);
