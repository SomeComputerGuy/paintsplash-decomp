#include "paintsplash.h"

struct TableHolder0220BAEC {
    u8 _pad0x124C[0x124C];
    be<u32> mTable;
};

PAINTSPLASH_OFFSET(TableHolder0220BAEC, mTable, 0x124C);

static u32 getTableEntryAddr_0220BAEC(TableHolder0220BAEC* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0220BAEC, u32, self, index);
    return self->mTable + index * 4u;
}

VERIFY(0x0220BAEC, getTableEntryAddr_0220BAEC);
