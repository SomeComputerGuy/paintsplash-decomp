#include "paintsplash.h"

static u32 getGlobalSlotAddress_0226FA10(u32 index)
{
    PAINTSPLASH_FUNC(0x0226FA10, u32, index);
    return 0x10125FBCu + (index << 3);
}

VERIFY(0x0226FA10, getGlobalSlotAddress_0226FA10);
