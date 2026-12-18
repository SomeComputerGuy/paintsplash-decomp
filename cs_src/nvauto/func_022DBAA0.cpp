#include "paintsplash.h"

static u8 func_022DBAA0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DBAA0, u8, arg0);
    return gabi::load<u8>(arg0 + 0xA62);
}

VERIFY(0x022DBAA0, func_022DBAA0);
