#include "paintsplash.h"

static u8 func_022A48BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A48BC, u8, arg0);
    return gabi::load<u8>(arg0 + 0x20);
}

VERIFY(0x022A48BC, func_022A48BC);
