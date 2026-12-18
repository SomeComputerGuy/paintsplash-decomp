#include "paintsplash.h"

static void func_022EC12C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022EC12C, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x97C, arg1);
}

VERIFY(0x022EC12C, func_022EC12C);
