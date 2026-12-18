#include "paintsplash.h"

static void func_0226E1D4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0226E1D4, void, arg0);
    gabi::call<void>(0x0226FC60, arg0 + 4);
}

VERIFY(0x0226E1D4, func_0226E1D4);
