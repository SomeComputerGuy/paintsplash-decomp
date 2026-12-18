#include "paintsplash.h"

static void func_0225C554(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0225C554, void, arg0);
    gabi::call<void>(0x02252684, arg0 + 0x844);
}

VERIFY(0x0225C554, func_0225C554);
