#include "paintsplash.h"

static void callWithArg4Twice_022C1C48(u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x022C1C48, void, arg3, arg4);
    gabi::call<void>(0x022C1ABC, arg3, arg4);
    gabi::call<void>(0x022C4680, arg4);
}

VERIFY(0x022C1C48, callWithArg4Twice_022C1C48);
