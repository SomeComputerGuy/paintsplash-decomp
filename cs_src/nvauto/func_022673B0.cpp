#include "paintsplash.h"

static void func_022673B0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022673B0, void, arg0);
    gabi::call<void>(0x0226CA00, gabi::load<s32>(arg0 + 0x8A4));
}

VERIFY(0x022673B0, func_022673B0);
