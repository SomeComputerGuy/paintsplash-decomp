#include "paintsplash.h"

static void func_020D6600(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020D6600, void, arg0);
    gabi::call<void>(0x020274A0, arg0 + 0x18F8);
}

VERIFY(0x020D6600, func_020D6600);
