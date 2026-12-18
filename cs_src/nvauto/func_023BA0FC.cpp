#include "paintsplash.h"

static s32 func_023BA0FC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023BA0FC, s32, arg0);
    return arg0 + 0x30;
}

VERIFY(0x023BA0FC, func_023BA0FC);
