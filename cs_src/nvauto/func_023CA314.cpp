#include "paintsplash.h"

static void func_023CA314(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023CA314, void, arg0, arg1, arg2);
    gabi::call<void>(0x023C9BE4, arg0 + 0x20, arg1, arg2);
}

VERIFY(0x023CA314, func_023CA314);
