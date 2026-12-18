#include "paintsplash.h"

static u8 func_02321AB4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02321AB4, u8, arg0);
    return gabi::load<u8>(arg0 + 0xCD6);
}

VERIFY(0x02321AB4, func_02321AB4);
