#include "paintsplash.h"

static u8 func_0200409C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0200409C, u8, arg0);
    return gabi::load<u8>(arg0 + 0xC);
}

VERIFY(0x0200409C, func_0200409C);
