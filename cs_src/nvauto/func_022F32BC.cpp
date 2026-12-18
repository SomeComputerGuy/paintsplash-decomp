#include "paintsplash.h"

static void func_022F32BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022F32BC, void, arg0);
    gabi::call<void>(0x022F3264, arg0, 0);
}

VERIFY(0x022F32BC, func_022F32BC);
