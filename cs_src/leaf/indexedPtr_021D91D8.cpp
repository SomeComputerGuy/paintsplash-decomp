#include "paintsplash.h"

static u8* indexedPtr_021D91D8(u8* base, u32 index)
{
    PAINTSPLASH_FUNC(0x021D91D8, u8*, base, index);
    return base + index * 0x44u;
}

VERIFY(0x021D91D8, indexedPtr_021D91D8);
