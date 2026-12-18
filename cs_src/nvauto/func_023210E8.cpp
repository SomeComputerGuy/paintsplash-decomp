#include "paintsplash.h"

static s32 func_023210E8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023210E8, s32, arg0);
    return arg0 + 0x9B0;
}

VERIFY(0x023210E8, func_023210E8);
