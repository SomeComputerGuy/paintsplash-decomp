#include "paintsplash.h"

static u8 func_020040A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020040A4, u8, arg0);
    return gabi::load<u8>(arg0 + 0xD);
}

VERIFY(0x020040A4, func_020040A4);
