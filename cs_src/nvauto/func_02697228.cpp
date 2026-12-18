#include "paintsplash.h"

static u8 func_02697228(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02697228, u8, arg0);
    return gabi::load<u8>(arg0 + 0x10);
}

VERIFY(0x02697228, func_02697228);
