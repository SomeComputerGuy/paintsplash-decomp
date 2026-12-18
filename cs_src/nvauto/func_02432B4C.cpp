#include "paintsplash.h"

static u8 func_02432B4C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02432B4C, u8, arg0);
    return gabi::load<u8>(arg0 + 0xB42);
}

VERIFY(0x02432B4C, func_02432B4C);
