#include "paintsplash.h"

static u8 func_0231F594(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231F594, u8, arg0);
    return gabi::load<u8>(arg0 + 0xC95);
}

VERIFY(0x0231F594, func_0231F594);
