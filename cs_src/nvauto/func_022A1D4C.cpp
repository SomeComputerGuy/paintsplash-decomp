#include "paintsplash.h"

static u8 func_022A1D4C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A1D4C, u8, arg0);
    return gabi::load<u8>(arg0 + 0x20);
}

VERIFY(0x022A1D4C, func_022A1D4C);
