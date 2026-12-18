#include "paintsplash.h"

static s32 func_023205FC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023205FC, s32, arg0);
    return gabi::load<s32>(arg0 + 0xC78);
}

VERIFY(0x023205FC, func_023205FC);
