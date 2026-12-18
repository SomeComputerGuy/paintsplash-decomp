#include "paintsplash.h"

static u8 func_022A90D0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A90D0, u8, arg0);
    return gabi::load<u8>(arg0 + 9);
}

VERIFY(0x022A90D0, func_022A90D0);
