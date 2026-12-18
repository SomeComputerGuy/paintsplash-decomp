#include "paintsplash.h"

static u8 func_025E3DF4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025E3DF4, u8, arg0);
    return gabi::load<u8>(arg0 + 0x10);
}

VERIFY(0x025E3DF4, func_025E3DF4);
