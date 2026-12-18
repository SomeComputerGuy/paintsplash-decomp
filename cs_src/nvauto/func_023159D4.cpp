#include "paintsplash.h"

static u8 func_023159D4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023159D4, u8, arg0);
    return gabi::load<u8>(arg0 + 0x9B8);
}

VERIFY(0x023159D4, func_023159D4);
