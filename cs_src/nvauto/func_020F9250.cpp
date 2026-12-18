#include "paintsplash.h"

static u8 func_020F9250(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020F9250, u8, arg0);
    return gabi::load<u8>(arg0 + 0xC);
}

VERIFY(0x020F9250, func_020F9250);
