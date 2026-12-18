#include "paintsplash.h"

static void func_020AC6CC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020AC6CC, void, arg0);
    gabi::call<void>(0x020274A0, arg0 + 0x48);
}

VERIFY(0x020AC6CC, func_020AC6CC);
