#include "paintsplash.h"

struct Object021E8C58 {
    u8 _pad0x50[0x50];
    be<u32> mEntryCount;
    u8 _padToTable[0x14];
    be<u32> mTable;
};

PAINTSPLASH_OFFSET(Object021E8C58, mEntryCount, 0x50);
PAINTSPLASH_OFFSET(Object021E8C58, mTable, 0x68);

static u32 getTableEntryOrLast_021E8C58(Object021E8C58* self, u32 index)
{
    PAINTSPLASH_FUNC(0x021E8C58, u32, self, index);
    if (index < self->mEntryCount) return gabi::load<u32>(self->mTable + index * 4u);
    return gabi::load<u32>(self->mTable + (self->mEntryCount - 1u) * 4u);
}

VERIFY(0x021E8C58, getTableEntryOrLast_021E8C58);
