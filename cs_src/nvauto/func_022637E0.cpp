#include "paintsplash.h"

static u8 func_022637E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022637E0, u8, arg0);
    return gabi::load<u8>(arg0 + 0x3BC);
}

VERIFY(0x022637E0, func_022637E0);
