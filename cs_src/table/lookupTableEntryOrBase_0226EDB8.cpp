#include "paintsplash.h"

static u32 lookupTableEntryOrBase_0226EDB8(u32 index)
{
    PAINTSPLASH_FUNC(0x0226EDB8, u32, index);
    if (index == 0xFFFFFFFFu) return 0x1002AB94u;
    u32 offset = ((index << 3) | (index >> 29)) & ~7u;
    return *gabi::at<be<u32>>(0x1002AAFCu + offset);
}

VERIFY(0x0226EDB8, lookupTableEntryOrBase_0226EDB8);
