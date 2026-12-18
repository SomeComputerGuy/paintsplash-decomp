#include "paintsplash.h"

static u8 func_0222B56C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0222B56C, u8, arg0);
    return gabi::load<u8>(arg0 + 0x17);
}

VERIFY(0x0222B56C, func_0222B56C);
