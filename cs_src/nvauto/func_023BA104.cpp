#include "paintsplash.h"

static s32 func_023BA104(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023BA104, s32, arg0);
    return gabi::load<s32>(arg0 + 0x68);
}

VERIFY(0x023BA104, func_023BA104);
