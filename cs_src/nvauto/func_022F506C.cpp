#include "paintsplash.h"

static void func_022F506C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022F506C, void, arg0);
    gabi::call<void>(0x023778F4, arg0, gabi::load<s32>(arg0 + 0x2C));
}

VERIFY(0x022F506C, func_022F506C);
