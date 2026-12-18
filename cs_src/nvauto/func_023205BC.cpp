#include "paintsplash.h"

static s32 func_023205BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023205BC, s32, arg0);
    return gabi::load<s32>(arg0 + 0xC00);
}

VERIFY(0x023205BC, func_023205BC);
