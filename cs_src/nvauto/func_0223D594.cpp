#include "paintsplash.h"

static void func_0223D594(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0223D594, void, arg0);
    gabi::call<void>(0x0223C598, arg0 + 0x388);
}

VERIFY(0x0223D594, func_0223D594);
