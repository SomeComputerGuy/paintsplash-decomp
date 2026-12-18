#include "paintsplash.h"

static void func_023CA324(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023CA324, void, arg0, arg1);
    gabi::call<void>(0x023C9C64, arg0 + 0x20, arg1);
}

VERIFY(0x023CA324, func_023CA324);
