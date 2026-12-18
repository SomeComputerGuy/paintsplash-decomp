#include "paintsplash.h"

static u8 func_021DCB14(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021DCB14, u8, arg0);
    return gabi::load<u8>(arg0 + 0x47);
}

VERIFY(0x021DCB14, func_021DCB14);
