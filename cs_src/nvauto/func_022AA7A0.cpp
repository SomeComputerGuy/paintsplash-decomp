#include "paintsplash.h"

static u8 func_022AA7A0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022AA7A0, u8, arg0);
    return gabi::load<u8>(arg0 + 0x51);
}

VERIFY(0x022AA7A0, func_022AA7A0);
