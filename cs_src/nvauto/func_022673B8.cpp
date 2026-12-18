#include "paintsplash.h"

static void func_022673B8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022673B8, void, arg0, arg1);
    gabi::call<void>(0x0226C9B0, gabi::load<s32>(arg0 + 0x8A4), arg1);
}

VERIFY(0x022673B8, func_022673B8);
