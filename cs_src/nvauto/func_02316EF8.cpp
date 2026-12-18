#include "paintsplash.h"

static u8 func_02316EF8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02316EF8, u8, arg0);
    return gabi::load<u8>(arg0 + 0x102C);
}

VERIFY(0x02316EF8, func_02316EF8);
