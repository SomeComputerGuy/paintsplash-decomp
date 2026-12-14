#include "paintsplash.h"

static u32 countWithType3_02706D04(u32 entries)
{
    PAINTSPLASH_FUNC(0x02706D04, u32, entries);
    return gabi::call<u32>(0x02706C3C, 3u, entries);
}

VERIFY(0x02706D04, countWithType3_02706D04);
