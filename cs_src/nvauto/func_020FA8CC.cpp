#include "paintsplash.h"

static void func_020FA8CC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020FA8CC, void, arg0);
    gabi::call<void>(0x020274A0, arg0 + 4);
}

VERIFY(0x020FA8CC, func_020FA8CC);
