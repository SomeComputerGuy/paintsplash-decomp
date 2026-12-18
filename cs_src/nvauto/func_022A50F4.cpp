#include "paintsplash.h"

static u8 func_022A50F4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A50F4, u8, arg0);
    return gabi::load<u8>(arg0 + 0x22);
}

VERIFY(0x022A50F4, func_022A50F4);
