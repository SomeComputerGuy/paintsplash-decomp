#include "paintsplash.h"

static void func_0223D8E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0223D8E0, void, arg0);
    gabi::call<void>(0x0223C5A4, arg0 + 0x388);
}

VERIFY(0x0223D8E0, func_0223D8E0);
