#include "paintsplash.h"

static u32 lookupTableEntry_0226ED94(u32 index)
{
    PAINTSPLASH_FUNC(0x0226ED94, u32, index);
    if (index == 0xFFFFFFFFu) return 0;
    u32 offset = ((index << 3) | (index >> 29)) & ~7u;
    return *gabi::at<be<u32>>(0x1002AB00u + offset);
}

VERIFY(0x0226ED94, lookupTableEntry_0226ED94);
