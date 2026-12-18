#include "paintsplash.h"

static u8 func_022A48AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A48AC, u8, arg0);
    return gabi::load<u8>(arg0 + 8);
}

VERIFY(0x022A48AC, func_022A48AC);
