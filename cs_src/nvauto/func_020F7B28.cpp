#include "paintsplash.h"

static void func_020F7B28(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020F7B28, void, arg0);
    gabi::call<void>(0x020274A0, arg0 + 8);
}

VERIFY(0x020F7B28, func_020F7B28);
