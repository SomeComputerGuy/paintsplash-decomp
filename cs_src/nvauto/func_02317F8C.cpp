#include "paintsplash.h"

static u8 func_02317F8C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02317F8C, u8, arg0);
    return gabi::load<u8>(arg0 + 0x102E);
}

VERIFY(0x02317F8C, func_02317F8C);
