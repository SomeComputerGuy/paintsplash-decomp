#include "paintsplash.h"

static s32 func_02263A64(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02263A64, s32, arg0);
    return arg0 + 0x407;
}

VERIFY(0x02263A64, func_02263A64);
