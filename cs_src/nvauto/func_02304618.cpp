#include "paintsplash.h"

static s32 func_02304618(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02304618, s32, arg0);
    return arg0 + 0x34;
}

VERIFY(0x02304618, func_02304618);
