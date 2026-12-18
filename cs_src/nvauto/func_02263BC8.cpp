#include "paintsplash.h"

static s32 func_02263BC8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02263BC8, s32, arg0);
    return arg0 + 0x4A0;
}

VERIFY(0x02263BC8, func_02263BC8);
