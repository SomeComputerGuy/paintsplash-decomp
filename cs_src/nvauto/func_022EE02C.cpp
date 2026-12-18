#include "paintsplash.h"

static u8 func_022EE02C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022EE02C, u8, arg0);
    return gabi::load<u8>(arg0 + 0xC15);
}

VERIFY(0x022EE02C, func_022EE02C);
