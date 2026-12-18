#include "paintsplash.h"

static void func_0229676C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0229676C, void, arg0);
    gabi::call<void>(0x02296760, arg0 + 0x60);
}

VERIFY(0x0229676C, func_0229676C);
