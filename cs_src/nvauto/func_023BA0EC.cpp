#include "paintsplash.h"

static s32 func_023BA0EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023BA0EC, s32, arg0);
    return gabi::load<s32>(arg0 + 0x2C);
}

VERIFY(0x023BA0EC, func_023BA0EC);
