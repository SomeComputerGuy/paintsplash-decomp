#include "paintsplash.h"

static u8 func_02271468(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02271468, u8, arg0);
    return gabi::load<u8>(arg0 + 0x182);
}

VERIFY(0x02271468, func_02271468);
