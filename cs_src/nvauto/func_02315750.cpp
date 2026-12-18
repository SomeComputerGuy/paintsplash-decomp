#include "paintsplash.h"

static u8 func_02315750(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02315750, u8, arg0);
    return gabi::load<u8>(arg0 + 0x1025);
}

VERIFY(0x02315750, func_02315750);
