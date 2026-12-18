#include "paintsplash.h"

static s32 func_023865C8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023865C8, s32, arg0);
    return gabi::load<s32>(arg0 + 0xC);
}

VERIFY(0x023865C8, func_023865C8);
