#include "paintsplash.h"

static u8 func_0226FCE0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0226FCE0, u8, arg0);
    return gabi::load<u8>(arg0 + 0x180);
}

VERIFY(0x0226FCE0, func_0226FCE0);
