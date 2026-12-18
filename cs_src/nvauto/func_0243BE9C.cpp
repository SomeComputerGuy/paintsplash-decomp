#include "paintsplash.h"

static u8 func_0243BE9C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0243BE9C, u8, arg0);
    return gabi::load<u8>(arg0 + 0x44);
}

VERIFY(0x0243BE9C, func_0243BE9C);
