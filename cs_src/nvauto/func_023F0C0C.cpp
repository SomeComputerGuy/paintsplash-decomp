#include "paintsplash.h"

static s32 func_023F0C0C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023F0C0C, s32, arg0);
    return gabi::load<s32>(arg0 + 8);
}

VERIFY(0x023F0C0C, func_023F0C0C);
