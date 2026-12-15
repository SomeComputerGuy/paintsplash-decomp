#include "paintsplash.h"

struct EntryTable_026CFFF8 {
    be<u32> count;
    be<u32> entries[1];
};

struct TableOwner_026CFFF8 {
    u8 _pad0x218[0x218];
    be<u32> tableAddr;
};

PAINTSPLASH_OFFSET(TableOwner_026CFFF8, tableAddr, 0x218);

static u32 getTableEntry_026CFFF8(TableOwner_026CFFF8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026CFFF8, u32, self, index);
    u32 tableAddr = self->tableAddr;
    if (tableAddr == 0) {
        return 0;
    }
    EntryTable_026CFFF8* table = gabi::at<EntryTable_026CFFF8>(tableAddr);
    if (index >= table->count) {
        return 0;
    }
    return table->entries[index];
}

VERIFY(0x026CFFF8, getTableEntry_026CFFF8);
