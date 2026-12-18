#include "paintsplash.h"

static void func_020E9B28(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020E9B28, void, arg0, arg1);
    gabi::call<void>(0x020AADA4, arg0 + 0x1DC8, arg1);
}

VERIFY(0x020E9B28, func_020E9B28);
