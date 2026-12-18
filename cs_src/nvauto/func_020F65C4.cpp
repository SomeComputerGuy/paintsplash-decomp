#include "paintsplash.h"

static u8 func_020F65C4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020F65C4, u8, arg0);
    return gabi::load<u8>(arg0 + 0x9F);
}

VERIFY(0x020F65C4, func_020F65C4);
