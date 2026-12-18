#include "paintsplash.h"

static void func_023CA3AC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023CA3AC, void, arg0, arg1);
    gabi::call<void>(0x023C9C9C, arg0 + 0x20, arg1);
}

VERIFY(0x023CA3AC, func_023CA3AC);
