#include "paintsplash.h"

static void func_022673A8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022673A8, void, arg0);
    gabi::call<void>(0x0226C90C, gabi::load<s32>(arg0 + 0x8A4));
}

VERIFY(0x022673A8, func_022673A8);
