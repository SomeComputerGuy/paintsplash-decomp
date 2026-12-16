#include "paintsplash.h"

static u32 lookupTableEntry02653780(u32 base, s32 index)
{
    PAINTSPLASH_FUNC(0x02653780, u32, base, index);
    if (index < 0) {
        return 0;
    }
    if ((u32)index >= 0x21u) {
        return 0;
    }
    u32 offset = (((u32)index << 2) & 0xFFFFFFFCu) + 0x150u;
    return gabi::load<u32>(base + offset);
}

VERIFY(0x02653780, lookupTableEntry02653780);
