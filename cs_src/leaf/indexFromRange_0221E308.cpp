#include "paintsplash.h"

static u32 indexFromRange_0221E308(u32 start, u32 end)
{
    PAINTSPLASH_FUNC(0x0221E308, u32, start, end);
    return (end - start) >> 2;
}

VERIFY(0x0221E308, indexFromRange_0221E308);
