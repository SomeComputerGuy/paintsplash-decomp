#include "paintsplash.h"

static u32 diffShiftRight2_02220D38(u32 start, u32 end)
{
    PAINTSPLASH_FUNC(0x02220D38, u32, start, end);
    u32 diff = end - start;
    return ((diff << 30) | (diff >> 2)) & 0x3FFFFFFFu;
}

VERIFY(0x02220D38, diffShiftRight2_02220D38);
