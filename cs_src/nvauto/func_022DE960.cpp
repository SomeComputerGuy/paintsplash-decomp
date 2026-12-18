#include "paintsplash.h"

static u8 func_022DE960(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DE960, u8, arg0);
    return gabi::load<u8>(arg0 + 0xC58);
}

VERIFY(0x022DE960, func_022DE960);
