#include "paintsplash.h"

static u8 func_025ECB8C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025ECB8C, u8, arg0);
    return gabi::load<u8>(arg0 + 0x1932);
}

VERIFY(0x025ECB8C, func_025ECB8C);
