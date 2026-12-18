#include "paintsplash.h"

static void func_0226E31C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0226E31C, void, arg0, arg1);
    gabi::call<void>(0x02271248, arg0 + 4, arg1);
}

VERIFY(0x0226E31C, func_0226E31C);
