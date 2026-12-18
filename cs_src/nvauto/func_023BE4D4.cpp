#include "paintsplash.h"

static void func_023BE4D4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023BE4D4, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0xC, arg1);
}

VERIFY(0x023BE4D4, func_023BE4D4);
