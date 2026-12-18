#include "paintsplash.h"

static void func_02322688(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02322688, void, arg0);
    gabi::call<void>(0x02322600, arg0, 0x80);
}

VERIFY(0x02322688, func_02322688);
