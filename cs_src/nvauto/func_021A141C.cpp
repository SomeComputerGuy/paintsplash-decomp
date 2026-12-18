#include "paintsplash.h"

static u8 func_021A141C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021A141C, u8, arg0);
    return gabi::load<u8>(arg0 + 0x2C4D);
}

VERIFY(0x021A141C, func_021A141C);
