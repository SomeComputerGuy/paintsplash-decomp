#include "paintsplash.h"

static void func_023EBAF0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023EBAF0, void, arg0, arg1);
    gabi::call<void>(0x023EB168, arg0 + 0x2C, arg1);
}

VERIFY(0x023EBAF0, func_023EBAF0);
