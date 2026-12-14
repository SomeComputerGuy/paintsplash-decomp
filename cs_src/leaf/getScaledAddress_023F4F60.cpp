#include "paintsplash.h"

static u32 getScaledAddress_023F4F60(u32 base, u32 index)
{
    PAINTSPLASH_FUNC(0x023F4F60, u32, base, index);
    return base + index * 0x6144Cu;
}

VERIFY(0x023F4F60, getScaledAddress_023F4F60);
