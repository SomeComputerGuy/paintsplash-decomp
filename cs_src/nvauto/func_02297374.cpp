#include "paintsplash.h"

static u8 func_02297374(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02297374, u8, arg0);
    return gabi::load<u8>(arg0 + 0xB5);
}

VERIFY(0x02297374, func_02297374);
