#include "paintsplash.h"

static u8 func_0211AAD8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0211AAD8, u8, arg0);
    return gabi::load<u8>(arg0 + 0x132);
}

VERIFY(0x0211AAD8, func_0211AAD8);
