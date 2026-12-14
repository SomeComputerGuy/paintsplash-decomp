#include "paintsplash.h"

struct Object026B5D80 {
    u8 _pad0x8[0x8];
    be<u32> mTable;
};

PAINTSPLASH_OFFSET(Object026B5D80, mTable, 0x8);

static u32 getTableEntryOrMinusOne_026B5D80(Object026B5D80* self, u32 index, u32 entryIndex)
{
    PAINTSPLASH_FUNC(0x026B5D80, u32, self, index, entryIndex);
    u32 entry = gabi::load<u32>(self->mTable + entryIndex * 4u);
    if (entry == 0) return 0xFFFFFFFFu;
    return gabi::call<u32>(0x026CD884, entry, index);
}

VERIFY(0x026B5D80, getTableEntryOrMinusOne_026B5D80);
