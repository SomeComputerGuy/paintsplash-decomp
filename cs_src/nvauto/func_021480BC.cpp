#include "paintsplash.h"

static void func_021480BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021480BC, void, arg0);
    gabi::call<s32>(0x021302F0, arg0);
    gabi::call<s32>(0x02145A90, arg0, 0x10019C8C);
}

VERIFY(0x021480BC, func_021480BC);
