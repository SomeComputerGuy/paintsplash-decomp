#include "paintsplash.h"

struct IndexedEntry02162E80 {
    be<u8> mField0x0;
    u8 _pad0x1[0x3F];
};

PAINTSPLASH_SIZE(IndexedEntry02162E80, 0x40);
PAINTSPLASH_OFFSET(IndexedEntry02162E80, mField0x0, 0);

static u32 call021612D0WithIndexedEntryIfPresent_02162E80(u8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02162E80, u32, self, index);
    u32 offset = ((index << 6) | (index >> 26)) & 0xFFFFFFC0u;
    IndexedEntry02162E80* entry = gabi::at<IndexedEntry02162E80>(gabi::ea(self) + 0x5348u + offset);
    if (entry->mField0x0 == 0) return gabi::ea(self);
    return gabi::call<u32>(0x021612D0, self, entry, index, 1u, 0u);
}

VERIFY(0x02162E80, call021612D0WithIndexedEntryIfPresent_02162E80);
