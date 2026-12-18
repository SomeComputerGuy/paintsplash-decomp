#include "paintsplash.h"

static void func_023CA31C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023CA31C, void, arg0);
    gabi::call<void>(0x023C9C50, arg0 + 0x20);
}

VERIFY(0x023CA31C, func_023CA31C);
