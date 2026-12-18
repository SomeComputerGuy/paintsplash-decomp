#include "paintsplash.h"

static void func_02212498(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02212498, void, arg0, arg1);
    gabi::call<void>(0x0220D648, arg0 + 0x118, arg1);
}

VERIFY(0x02212498, func_02212498);
