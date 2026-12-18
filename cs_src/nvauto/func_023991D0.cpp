#include "paintsplash.h"

static s32 func_023991D0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023991D0, s32, arg0);
    return arg0 + 0x24;
}

VERIFY(0x023991D0, func_023991D0);
