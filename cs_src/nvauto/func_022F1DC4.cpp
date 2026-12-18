#include "paintsplash.h"

static void func_022F1DC4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022F1DC4, void, arg0);
    gabi::call<void>(0x0238C0D8, arg0, 0);
}

VERIFY(0x022F1DC4, func_022F1DC4);
