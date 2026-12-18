#include "paintsplash.h"

static void func_022B65C4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022B65C4, void, arg0, arg1, arg2);
    gabi::call<void>(0x022BEEE4, gabi::load<s32>(arg0 + 0xB0), arg1, arg2);
}

VERIFY(0x022B65C4, func_022B65C4);
