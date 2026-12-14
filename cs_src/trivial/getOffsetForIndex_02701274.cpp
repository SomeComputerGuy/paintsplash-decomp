#include "paintsplash.h"

static u32 getOffsetForIndex_02701274(u32 unused, u32 index)
{
    PAINTSPLASH_FUNC(0x02701274, u32, unused, index);
    (void)unused;
    return ((index << 1) & 0xFFFFFFFEu) * 0x304u;
}

VERIFY(0x02701274, getOffsetForIndex_02701274);
