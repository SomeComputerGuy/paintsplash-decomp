#include "paintsplash.h"

static void func_022B65B4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022B65B4, void, arg0, arg1);
    gabi::call<void>(0x022BDB9C, gabi::load<s32>(arg0 + 0xB0), arg1);
}

VERIFY(0x022B65B4, func_022B65B4);
