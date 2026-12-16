#include "paintsplash.h"

static u32 lookupEntryField_02642C78(u32 index)
{
    PAINTSPLASH_FUNC(0x02642C78, u32, index);
    Pair32 pair = gabi::call<Pair32>(0x02641DF4, index);
    return gabi::load<u32>(pair.r3 + index * 0x14u);
}

VERIFY(0x02642C78, lookupEntryField_02642C78);
