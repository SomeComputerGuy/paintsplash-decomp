#include "paintsplash.h"

static void func_0226E314(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0226E314, void, arg0);
    gabi::call<void>(0x02271240, arg0 + 4);
}

VERIFY(0x0226E314, func_0226E314);
