#include "paintsplash.h"

static u8 func_022A48B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A48B4, u8, arg0);
    return gabi::load<u8>(arg0 + 0x10);
}

VERIFY(0x022A48B4, func_022A48B4);
