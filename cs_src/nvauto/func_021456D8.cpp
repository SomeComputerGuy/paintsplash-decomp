#include "paintsplash.h"

static u8 func_021456D8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021456D8, u8, arg0);
    return gabi::load<u8>(arg0 + 1);
}

VERIFY(0x021456D8, func_021456D8);
