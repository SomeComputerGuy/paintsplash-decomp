#include "paintsplash.h"

static u32 diffShiftRight2_0221F820(u32 start, u32 end)
{
    PAINTSPLASH_FUNC(0x0221F820, u32, start, end);
    u32 diff = end - start;
    return ((diff << 30) | (diff >> 2)) & 0x3FFFFFFFu;
}

VERIFY(0x0221F820, diffShiftRight2_0221F820);
