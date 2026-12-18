#include "paintsplash.h"

static s32 func_023212EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023212EC, s32, arg0);
    return gabi::load<s32>(arg0 + 0xB28);
}

VERIFY(0x023212EC, func_023212EC);
