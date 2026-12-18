#include "paintsplash.h"

static void func_022B6594(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022B6594, void, arg0, arg1);
    gabi::call<void>(0x022BD980, gabi::load<s32>(arg0 + 0xB0), arg1);
}

VERIFY(0x022B6594, func_022B6594);
