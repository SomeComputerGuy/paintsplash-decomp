#include "paintsplash.h"

static u8 func_021633D4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021633D4, u8, arg0);
    return gabi::load<u8>(arg0 + 0x5821);
}

VERIFY(0x021633D4, func_021633D4);
