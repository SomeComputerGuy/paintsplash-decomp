#include "paintsplash.h"

static s32 func_02262FD0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02262FD0, s32, arg0);
    return arg0 + 0x2A0;
}

VERIFY(0x02262FD0, func_02262FD0);
