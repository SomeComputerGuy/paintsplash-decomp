#include "paintsplash.h"

static u8 func_022A6E14(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A6E14, u8, arg0);
    return gabi::load<u8>(arg0 + 0xD);
}

VERIFY(0x022A6E14, func_022A6E14);
