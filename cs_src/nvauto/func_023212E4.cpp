#include "paintsplash.h"

static void func_023212E4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023212E4, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0xB38, arg1);
}

VERIFY(0x023212E4, func_023212E4);
