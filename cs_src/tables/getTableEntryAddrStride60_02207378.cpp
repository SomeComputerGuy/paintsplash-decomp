#include "paintsplash.h"

struct TableBase02207378 {
    u8 _pad0x4[0x4];
    be<u32> mTable;
};

PAINTSPLASH_OFFSET(TableBase02207378, mTable, 0x4);

static u32 getTableEntryAddrStride60_02207378(TableBase02207378* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02207378, u32, self, index);
    return self->mTable + index * 60u;
}

VERIFY(0x02207378, getTableEntryAddrStride60_02207378);
