#include "paintsplash.h"

static s32 func_023BA574(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023BA574, s32, arg0);
    return arg0 + 0x30;
}

VERIFY(0x023BA574, func_023BA574);
