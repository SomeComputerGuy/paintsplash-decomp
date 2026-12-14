#include "paintsplash.h"

struct TableEntry022EC7A4 {
    be<u32> mValue;
};

struct EntryTable022EC7A4 {
    gptr<TableEntry022EC7A4> mEntries[0x80];
};

struct TableOwner022EC7A4 {
    u8 _pad0xC[0xC];
    gptr<EntryTable022EC7A4> mTable;
};

PAINTSPLASH_OFFSET(TableOwner022EC7A4, mTable, 0xC);

static u32 getTableEntryValue_022EC7A4(TableOwner022EC7A4* self, u32 index)
{
    PAINTSPLASH_FUNC(0x022EC7A4, u32, self, index);
    if (index >= 0x60)
        return 0;
    return self->mTable.get()->mEntries[index].get()->mValue;
}

VERIFY(0x022EC7A4, getTableEntryValue_022EC7A4);
