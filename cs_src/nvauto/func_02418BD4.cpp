#include "paintsplash.h"

static u8 func_02418BD4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02418BD4, u8, arg0);
    return gabi::load<u8>(arg0 + 0x24);
}

VERIFY(0x02418BD4, func_02418BD4);
