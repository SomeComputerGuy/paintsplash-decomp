#include "paintsplash.h"

static u8 func_0229D8C4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0229D8C4, u8, arg0);
    return gabi::load<u8>(arg0 + 0x60);
}

VERIFY(0x0229D8C4, func_0229D8C4);
