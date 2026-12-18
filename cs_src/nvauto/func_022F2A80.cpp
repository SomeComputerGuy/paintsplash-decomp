#include "paintsplash.h"

static void func_022F2A80(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022F2A80, void, arg0, arg1);
    gabi::call<void>(0x022F0290, arg0, arg1);
}

VERIFY(0x022F2A80, func_022F2A80);
