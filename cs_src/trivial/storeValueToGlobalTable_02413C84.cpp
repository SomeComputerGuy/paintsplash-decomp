#include "paintsplash.h"

static void storeValueToGlobalTable_02413C84(u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02413C84, void, index, value);
    gabi::store<u32>(0x100B5A00u + (index << 2), value);
}

VERIFY(0x02413C84, storeValueToGlobalTable_02413C84);
