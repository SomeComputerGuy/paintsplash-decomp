#include "paintsplash.h"

static u8 func_022A3E6C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A3E6C, u8, arg0);
    return gabi::load<u8>(arg0 + 9);
}

VERIFY(0x022A3E6C, func_022A3E6C);
