#include "paintsplash.h"

static s32 func_023BDFC0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023BDFC0, s32, arg0);
    return arg0 + 0x30;
}

VERIFY(0x023BDFC0, func_023BDFC0);
