#include "paintsplash.h"

static u8 func_022B5A64(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B5A64, u8, arg0);
    return gabi::load<u8>(arg0 + 0x63);
}

VERIFY(0x022B5A64, func_022B5A64);
