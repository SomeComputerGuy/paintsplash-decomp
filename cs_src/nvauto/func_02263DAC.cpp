#include "paintsplash.h"

static u8 func_02263DAC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02263DAC, u8, arg0);
    return gabi::load<u8>(arg0 + 0x554);
}

VERIFY(0x02263DAC, func_02263DAC);
