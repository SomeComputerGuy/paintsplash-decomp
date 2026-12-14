#include "paintsplash.h"

static u8* offsetByIndex12_02278D74(u8* base, u32 index)
{
    PAINTSPLASH_FUNC(0x02278D74, u8*, base, index);
    return base + index * 12;
}

VERIFY(0x02278D74, offsetByIndex12_02278D74);
