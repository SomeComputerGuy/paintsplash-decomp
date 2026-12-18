#include "paintsplash.h"

static void func_023B4314(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023B4314, void, arg0, arg1);
    gabi::call<void>(0x023B3EE0, arg0, arg1 + 0xA0);
}

VERIFY(0x023B4314, func_023B4314);
