#include "paintsplash.h"

static s32 func_023BBAD4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023BBAD4, s32, arg0);
    return arg0 + 0x24;
}

VERIFY(0x023BBAD4, func_023BBAD4);
