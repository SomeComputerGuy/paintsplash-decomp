#include "paintsplash.h"

static void func_023A03F8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023A03F8, void, arg0);
    gabi::call<void>(0x0239E2C4, arg0);
    return;
}

VERIFY(0x023A03F8, func_023A03F8);
