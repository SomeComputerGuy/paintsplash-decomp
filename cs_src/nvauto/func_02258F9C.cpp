#include "paintsplash.h"

static u8 func_02258F9C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02258F9C, u8, arg0);
    return gabi::load<u8>(arg0 + 0xB);
}

VERIFY(0x02258F9C, func_02258F9C);
