#include "paintsplash.h"

static u32 isValueInRange20000_021EFDF8(u32 value)
{
    PAINTSPLASH_FUNC(0x021EFDF8, u32, value);
    u32 offset = value - 20000u;
    return ((offset - 20000u) & ~offset) >> 31;
}

VERIFY(0x021EFDF8, isValueInRange20000_021EFDF8);
