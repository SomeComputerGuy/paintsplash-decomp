#include "paintsplash.h"

static u8 func_02271460(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02271460, u8, arg0);
    return gabi::load<u8>(arg0 + 0x181);
}

VERIFY(0x02271460, func_02271460);
