#include "paintsplash.h"

static u8 func_025ECB84(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025ECB84, u8, arg0);
    return gabi::load<u8>(arg0 + 0x1930);
}

VERIFY(0x025ECB84, func_025ECB84);
