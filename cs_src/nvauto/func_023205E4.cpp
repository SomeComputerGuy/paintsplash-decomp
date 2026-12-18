#include "paintsplash.h"

static s32 func_023205E4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023205E4, s32, arg0);
    return gabi::load<s32>(arg0 + 0xC00);
}

VERIFY(0x023205E4, func_023205E4);
