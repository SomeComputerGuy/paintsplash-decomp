#include "paintsplash.h"

static s32 func_023225BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023225BC, s32, arg0);
    return arg0 + 0xD1C;
}

VERIFY(0x023225BC, func_023225BC);
