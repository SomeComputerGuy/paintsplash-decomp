#include "paintsplash.h"

static u8 func_022DB798(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DB798, u8, arg0);
    return gabi::load<u8>(arg0 + 0xA10);
}

VERIFY(0x022DB798, func_022DB798);
