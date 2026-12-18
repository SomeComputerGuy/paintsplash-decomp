#include "paintsplash.h"

static s32 func_02387A3C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02387A3C, s32, arg0);
    return arg0 + 0x7C;
}

VERIFY(0x02387A3C, func_02387A3C);
