#include "paintsplash.h"

static u8 func_0226E30C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0226E30C, u8, arg0);
    return gabi::load<u8>(arg0);
}

VERIFY(0x0226E30C, func_0226E30C);
