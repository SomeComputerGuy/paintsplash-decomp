#include "paintsplash.h"

static void func_023747E0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023747E0, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0xC, arg1);
}

VERIFY(0x023747E0, func_023747E0);
