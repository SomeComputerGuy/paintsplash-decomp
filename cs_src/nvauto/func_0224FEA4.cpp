#include "paintsplash.h"

static u8 func_0224FEA4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0224FEA4, u8, arg0);
    return gabi::load<u8>(arg0);
}

VERIFY(0x0224FEA4, func_0224FEA4);
