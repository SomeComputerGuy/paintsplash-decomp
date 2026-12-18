#include "paintsplash.h"

static void func_0212272C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0212272C, void, arg0);
    gabi::call<void>(0x021226A4, arg0 - 8);
}

VERIFY(0x0212272C, func_0212272C);
