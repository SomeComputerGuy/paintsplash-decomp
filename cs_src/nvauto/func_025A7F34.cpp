#include "paintsplash.h"

static void func_025A7F34(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025A7F34, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x114, arg1);
}

VERIFY(0x025A7F34, func_025A7F34);
