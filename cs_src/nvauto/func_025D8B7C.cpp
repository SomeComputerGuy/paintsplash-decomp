#include "paintsplash.h"

static u8 func_025D8B7C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025D8B7C, u8, arg0);
    return gabi::load<u8>(arg0 + 0x70);
}

VERIFY(0x025D8B7C, func_025D8B7C);
