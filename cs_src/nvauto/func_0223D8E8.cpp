#include "paintsplash.h"

static void func_0223D8E8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0223D8E8, void, arg0);
    gabi::call<void>(0x0223C5B0, arg0 + 0x388);
}

VERIFY(0x0223D8E8, func_0223D8E8);
