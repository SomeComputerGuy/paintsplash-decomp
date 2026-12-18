#include "paintsplash.h"

static u8 func_0231B9D0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231B9D0, u8, arg0);
    return gabi::load<u8>(arg0 + 0xCF8);
}

VERIFY(0x0231B9D0, func_0231B9D0);
