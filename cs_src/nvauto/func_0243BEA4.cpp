#include "paintsplash.h"

static u8 func_0243BEA4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0243BEA4, u8, arg0);
    return gabi::load<u8>(arg0 + 0x38);
}

VERIFY(0x0243BEA4, func_0243BEA4);
