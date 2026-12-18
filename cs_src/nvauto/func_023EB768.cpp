#include "paintsplash.h"

static void func_023EB768(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023EB768, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x28, arg1);
}

VERIFY(0x023EB768, func_023EB768);
