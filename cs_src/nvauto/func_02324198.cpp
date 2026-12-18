#include "paintsplash.h"

static u8 func_02324198(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02324198, u8, arg0);
    return gabi::load<u8>(arg0 + 0x62);
}

VERIFY(0x02324198, func_02324198);
