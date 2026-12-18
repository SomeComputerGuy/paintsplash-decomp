#include "paintsplash.h"

static u8 func_020F65CC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020F65CC, u8, arg0);
    return gabi::load<u8>(arg0 + 0xA0);
}

VERIFY(0x020F65CC, func_020F65CC);
