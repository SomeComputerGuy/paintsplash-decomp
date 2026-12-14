#include "paintsplash.h"

struct Object021E8C2C {
    u8 _pad0x50[0x50];
    be<u32> mEntryCount;
    u8 _padToTable[0x10];
    be<u32> mTable;
};

PAINTSPLASH_OFFSET(Object021E8C2C, mEntryCount, 0x50);
PAINTSPLASH_OFFSET(Object021E8C2C, mTable, 0x64);

static u32 getTableEntryOrLast_021E8C2C(Object021E8C2C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x021E8C2C, u32, self, index);
    if (index < self->mEntryCount) return gabi::load<u32>(self->mTable + index * 4u);
    return gabi::load<u32>(self->mTable + (self->mEntryCount - 1u) * 4u);
}

VERIFY(0x021E8C2C, getTableEntryOrLast_021E8C2C);
