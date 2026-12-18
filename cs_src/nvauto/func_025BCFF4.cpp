#include "paintsplash.h"

static void func_025BCFF4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025BCFF4, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x14, arg1);
}

VERIFY(0x025BCFF4, func_025BCFF4);
