#include "paintsplash.h"

static void func_0225BC50(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0225BC50, void, arg0, arg1, arg2);
    gabi::call<void>(0x0225BB98, arg0, arg1, arg2, 1);
}

VERIFY(0x0225BC50, func_0225BC50);
