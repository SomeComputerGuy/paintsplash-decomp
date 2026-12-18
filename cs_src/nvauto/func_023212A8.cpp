#include "paintsplash.h"

static s32 func_023212A8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023212A8, s32, arg0);
    return gabi::load<s32>(arg0 + 0xC84);
}

VERIFY(0x023212A8, func_023212A8);
