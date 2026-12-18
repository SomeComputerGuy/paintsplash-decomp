#include "paintsplash.h"

static s32 func_023210F0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023210F0, s32, arg0);
    return arg0 + 0x9E8;
}

VERIFY(0x023210F0, func_023210F0);
