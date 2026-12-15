#include "paintsplash.h"

struct Entry02618B60 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
    u8 _pad0x6[0x6];
    be<u8> mFlag0x32;
};

struct Base02618B60 {
    u8 _pad0x5C[0x5C];
    be<u32> mField0x5C;
};

PAINTSPLASH_OFFSET(Entry02618B60, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Entry02618B60, mFlag0x32, 0x32);
PAINTSPLASH_OFFSET(Base02618B60, mField0x5C, 0x5C);

static u32 checkEntry_02618B60(Base02618B60* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02618B60, u32, self, index);
    Entry02618B60* entry = gabi::at<Entry02618B60>(gabi::ea(self) + index * 0x34u);
    if (entry->mFlag0x32.get() != 0)
        return 0;
    u32 resolved = gabi::call<u32>(0x02611510);
    u32 found = gabi::call<u32>(0x02181898, gabi::load<u32>(resolved + 0x5Cu), entry->mField0x28.get());
    return found == 0 ? 1u : 0u;
}

VERIFY(0x02618B60, checkEntry_02618B60);
