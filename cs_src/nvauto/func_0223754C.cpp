#include "paintsplash.h"

static void func_0223754C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0223754C, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x3C, arg1);
}

VERIFY(0x0223754C, func_0223754C);
