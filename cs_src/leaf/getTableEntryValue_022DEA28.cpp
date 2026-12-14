#include "paintsplash.h"

struct TableEntry022DEA28 {
    be<u32> mValue;
};

struct EntryTable022DEA28 {
    gptr<TableEntry022DEA28> mEntries[2];
};

struct TableOwner022DEA28 {
    u8 _pad0xC[0xC];
    gptr<EntryTable022DEA28> mTable;
};

PAINTSPLASH_OFFSET(TableOwner022DEA28, mTable, 0xC);

static u32 getTableEntryValue_022DEA28(TableOwner022DEA28* self, u32 index)
{
    PAINTSPLASH_FUNC(0x022DEA28, u32, self, index);
    if (index >= 2)
        return 0;
    return self->mTable.get()->mEntries[index].get()->mValue;
}

VERIFY(0x022DEA28, getTableEntryValue_022DEA28);
