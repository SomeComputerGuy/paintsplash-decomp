#include "paintsplash.h"

static void func_022C6820(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C6820, void, arg0);
    gabi::call<void>(0x02251490, arg0 + 0xC);
}

VERIFY(0x022C6820, func_022C6820);
