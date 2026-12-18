#include "paintsplash.h"

static void func_021C7D20(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021C7D20, void, arg0, arg1, arg2);
    gabi::call<void>(0x021C8D0C, gabi::load<s32>(arg0 + 0x98), arg1, arg2);
}

VERIFY(0x021C7D20, func_021C7D20);
