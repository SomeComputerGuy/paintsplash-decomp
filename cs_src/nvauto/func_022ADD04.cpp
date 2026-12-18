#include "paintsplash.h"

static u8 func_022ADD04(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022ADD04, u8, arg0);
    return gabi::load<u8>(arg0 + 0xE);
}

VERIFY(0x022ADD04, func_022ADD04);
