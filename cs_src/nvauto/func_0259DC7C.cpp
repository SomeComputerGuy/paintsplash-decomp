#include "paintsplash.h"

static void func_0259DC7C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0259DC7C, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x28, arg1);
}

VERIFY(0x0259DC7C, func_0259DC7C);
