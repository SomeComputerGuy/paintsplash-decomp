#include "paintsplash.h"

struct IndexedTable027201E4 {
    gptr<be<u32>> mEntries0x0;
    u8 _pad0x4[0xC];
    be<u32> mCount0x10;
};

PAINTSPLASH_OFFSET(IndexedTable027201E4, mEntries0x0, 0x0);
PAINTSPLASH_OFFSET(IndexedTable027201E4, mCount0x10, 0x10);

static u32 lookupTableValue_027201E4(IndexedTable027201E4* self, u32 index)
{
    PAINTSPLASH_FUNC(0x027201E4, u32, self, index);
    if (!self) return 0;
    if (!(index < self->mCount0x10)) return 0;
    be<u32>* entries = self->mEntries0x0.get();
    if (!entries) return 0;
    return entries[index];
}

VERIFY(0x027201E4, lookupTableValue_027201E4);
