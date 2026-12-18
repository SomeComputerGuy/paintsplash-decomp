#include "paintsplash.h"

static s32 func_023C7FCC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023C7FCC, s32, arg0);
    return arg0 + 0xC;
}

VERIFY(0x023C7FCC, func_023C7FCC);
