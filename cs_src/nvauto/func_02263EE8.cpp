#include "paintsplash.h"

static u8 func_02263EE8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02263EE8, u8, arg0);
    return gabi::load<u8>(arg0 + 0x51D);
}

VERIFY(0x02263EE8, func_02263EE8);
