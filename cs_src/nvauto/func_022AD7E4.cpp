#include "paintsplash.h"

static u8 func_022AD7E4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022AD7E4, u8, arg0);
    return gabi::load<u8>(arg0 + 0xC);
}

VERIFY(0x022AD7E4, func_022AD7E4);
