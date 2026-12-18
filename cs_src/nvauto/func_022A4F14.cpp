#include "paintsplash.h"

static u8 func_022A4F14(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A4F14, u8, arg0);
    return gabi::load<u8>(arg0 + 0x19);
}

VERIFY(0x022A4F14, func_022A4F14);
