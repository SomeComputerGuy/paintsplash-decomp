#include "paintsplash.h"

static u8 func_025DAC50(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025DAC50, u8, arg0);
    return gabi::load<u8>(arg0 + 0x89);
}

VERIFY(0x025DAC50, func_025DAC50);
