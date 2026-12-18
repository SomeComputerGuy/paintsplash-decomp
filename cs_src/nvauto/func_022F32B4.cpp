#include "paintsplash.h"

static void func_022F32B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022F32B4, void, arg0);
    gabi::call<void>(0x022F3264, arg0, 6);
}

VERIFY(0x022F32B4, func_022F32B4);
