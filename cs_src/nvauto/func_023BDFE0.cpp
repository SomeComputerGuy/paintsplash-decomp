#include "paintsplash.h"

static void func_023BDFE0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023BDFE0, void, arg0);
    gabi::call<void>(0x0238C0D8, arg0, 0);
}

VERIFY(0x023BDFE0, func_023BDFE0);
