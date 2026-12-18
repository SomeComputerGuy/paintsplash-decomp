#include "paintsplash.h"

static u8 func_0240FA40(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0240FA40, u8, arg0);
    return gabi::load<u8>(arg0 + 0x2C6);
}

VERIFY(0x0240FA40, func_0240FA40);
