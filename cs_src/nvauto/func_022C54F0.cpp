#include "paintsplash.h"

static u8 func_022C54F0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C54F0, u8, arg0);
    return gabi::load<u8>(arg0 + 0x85);
}

VERIFY(0x022C54F0, func_022C54F0);
