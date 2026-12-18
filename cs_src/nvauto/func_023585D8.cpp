#include "paintsplash.h"

static void func_023585D8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023585D8, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0xC, arg1);
}

VERIFY(0x023585D8, func_023585D8);
