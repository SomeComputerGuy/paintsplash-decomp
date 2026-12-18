#include "paintsplash.h"

static u8 func_022EC0CC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022EC0CC, u8, arg0);
    return gabi::load<u8>(arg0 + 0xC13);
}

VERIFY(0x022EC0CC, func_022EC0CC);
