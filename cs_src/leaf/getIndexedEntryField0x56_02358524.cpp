#include "paintsplash.h"

struct IndexedEntry02358524 {
    u8 _pad0x56[0x56];
    be<u8> mField0x56;
    u8 _padAfter0x56[0xA9];
};

struct IndexedHolder02358524 {
    gptr<IndexedEntry02358524> mEntries;
};

PAINTSPLASH_OFFSET(IndexedEntry02358524, mField0x56, 0x56);
PAINTSPLASH_SIZE(IndexedEntry02358524, 0x100);
PAINTSPLASH_OFFSET(IndexedHolder02358524, mEntries, 0x00);

static u32 getIndexedEntryField0x56_02358524(IndexedHolder02358524* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02358524, u32, self, index);
    IndexedEntry02358524* entries = self->mEntries;
    return entries[index].mField0x56;
}

VERIFY(0x02358524, getIndexedEntryField0x56_02358524);
