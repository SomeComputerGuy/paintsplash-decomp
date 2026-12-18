#include "paintsplash.h"

static u8 func_022724AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022724AC, u8, arg0);
    return gabi::load<u8>(arg0 + 0x1C8);
}

VERIFY(0x022724AC, func_022724AC);
