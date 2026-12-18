#include "paintsplash.h"

static s32 func_023177D0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023177D0, s32, arg0);
    return gabi::load<s32>(arg0 + 0x1040);
}

VERIFY(0x023177D0, func_023177D0);
