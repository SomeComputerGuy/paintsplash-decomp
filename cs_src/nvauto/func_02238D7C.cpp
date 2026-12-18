#include "paintsplash.h"

static u8 func_02238D7C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02238D7C, u8, arg0);
    return gabi::load<u8>(arg0 + 0x54);
}

VERIFY(0x02238D7C, func_02238D7C);
