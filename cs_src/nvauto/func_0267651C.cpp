#include "paintsplash.h"

static u8 func_0267651C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0267651C, u8, arg0);
    return gabi::load<u8>(arg0 + 0x30);
}

VERIFY(0x0267651C, func_0267651C);
