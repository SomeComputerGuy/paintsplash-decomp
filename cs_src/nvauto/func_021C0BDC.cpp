#include "paintsplash.h"

static void func_021C0BDC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021C0BDC, void, arg0);
    gabi::call<void>(0x02138B58, arg0 + 0x3B0);
}

VERIFY(0x021C0BDC, func_021C0BDC);
