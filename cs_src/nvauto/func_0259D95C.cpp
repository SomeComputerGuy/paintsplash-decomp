#include "paintsplash.h"

static void func_0259D95C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0259D95C, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x28, arg1);
}

VERIFY(0x0259D95C, func_0259D95C);
