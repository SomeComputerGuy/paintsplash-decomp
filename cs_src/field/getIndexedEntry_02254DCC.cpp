#include "paintsplash.h"

struct IndexedU32Entries_02254DCC {
    be<u32> mEntries[1];
};

static u32 getIndexedEntry_02254DCC(IndexedU32Entries_02254DCC* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02254DCC, u32, self, index);
    return self->mEntries[index];
}

VERIFY(0x02254DCC, getIndexedEntry_02254DCC);
