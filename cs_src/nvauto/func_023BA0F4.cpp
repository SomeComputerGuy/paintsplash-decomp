#include "paintsplash.h"

static s32 func_023BA0F4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023BA0F4, s32, arg0);
    return arg0 + 0x30;
}

VERIFY(0x023BA0F4, func_023BA0F4);
