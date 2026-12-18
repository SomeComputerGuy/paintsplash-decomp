#include "paintsplash.h"

static u8 func_02401A0C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02401A0C, u8, arg0);
    return gabi::load<u8>(arg0 + 0x472);
}

VERIFY(0x02401A0C, func_02401A0C);
