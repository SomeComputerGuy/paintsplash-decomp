#include "paintsplash.h"

static void func_02322690(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02322690, void, arg0);
    gabi::call<void>(0x02322600, arg0, 0x100);
}

VERIFY(0x02322690, func_02322690);
