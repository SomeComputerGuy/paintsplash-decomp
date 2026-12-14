#include "paintsplash.h"

static u32 isInRange_020BDCF4(u32 unused, u32 value)
{
    PAINTSPLASH_FUNC(0x020BDCF4, u32, unused, value);
    if (value < 0x15u) return 0;
    if (value <= 0x20u) return 1;
    if (value != 0x25u) return 0;
    return 1;
}

VERIFY(0x020BDCF4, isInRange_020BDCF4);
