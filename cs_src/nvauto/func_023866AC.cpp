#include "paintsplash.h"

static void func_023866AC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023866AC, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x14, arg1);
}

VERIFY(0x023866AC, func_023866AC);
