#include "paintsplash.h"

static s32 func_02258F3C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02258F3C, s32, arg0);
    return arg0 + 0x2C;
}

VERIFY(0x02258F3C, func_02258F3C);
