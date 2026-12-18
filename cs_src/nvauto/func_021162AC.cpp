#include "paintsplash.h"

static void func_021162AC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021162AC, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x64, arg1);
}

VERIFY(0x021162AC, func_021162AC);
