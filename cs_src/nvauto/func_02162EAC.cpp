#include "paintsplash.h"

static u8 func_02162EAC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02162EAC, u8, arg0);
    return gabi::load<u8>(arg0 + 0x5820);
}

VERIFY(0x02162EAC, func_02162EAC);
