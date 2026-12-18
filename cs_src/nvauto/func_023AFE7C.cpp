#include "paintsplash.h"

static s32 func_023AFE7C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023AFE7C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x68);
}

VERIFY(0x023AFE7C, func_023AFE7C);
