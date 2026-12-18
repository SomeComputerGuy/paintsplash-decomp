#include "paintsplash.h"

static void func_02322680(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02322680, void, arg0);
    gabi::call<void>(0x02322600, arg0, 0x40);
}

VERIFY(0x02322680, func_02322680);
