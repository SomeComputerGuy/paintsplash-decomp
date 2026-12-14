#include "paintsplash.h"

struct TableBase021F6BF4 {
    u8 _pad0x4[0x4];
    be<u32> mTable;
};

PAINTSPLASH_OFFSET(TableBase021F6BF4, mTable, 0x4);

static u32 getTableEntryAddr_021F6BF4(TableBase021F6BF4* self, u32 index)
{
    PAINTSPLASH_FUNC(0x021F6BF4, u32, self, index);
    return self->mTable + index * 4u;
}

VERIFY(0x021F6BF4, getTableEntryAddr_021F6BF4);
