#include "paintsplash.h"

static u32 countWithType8_02706D1C(u32 entries)
{
    PAINTSPLASH_FUNC(0x02706D1C, u32, entries);
    return gabi::call<u32>(0x02706C3C, 8u, entries);
}

VERIFY(0x02706D1C, countWithType8_02706D1C);
