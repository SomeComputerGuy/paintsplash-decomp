#include "paintsplash.h"

static u32 countWithType6_02706D10(u32 entries)
{
    PAINTSPLASH_FUNC(0x02706D10, u32, entries);
    return gabi::call<u32>(0x02706C3C, 6u, entries);
}

VERIFY(0x02706D10, countWithType6_02706D10);
