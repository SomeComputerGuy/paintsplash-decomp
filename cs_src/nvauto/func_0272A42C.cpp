#include "paintsplash.h"

static void func_0272A42C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0272A42C, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x208, arg1);
}

VERIFY(0x0272A42C, func_0272A42C);
