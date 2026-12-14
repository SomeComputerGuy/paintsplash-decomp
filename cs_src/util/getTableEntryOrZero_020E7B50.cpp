#include "paintsplash.h"

struct TableHolder_020E7B50 {
    u8 _pad0x4A8[0x4A8];
    be<u32> mEntries0x4A8;
    be<s32> mCount0x4AC;
};

PAINTSPLASH_OFFSET(TableHolder_020E7B50, mEntries0x4A8, 0x4A8);
PAINTSPLASH_OFFSET(TableHolder_020E7B50, mCount0x4AC, 0x4AC);

static u32 getTableEntryOrZero_020E7B50(TableHolder_020E7B50* self, s32 index)
{
    PAINTSPLASH_FUNC(0x020E7B50, u32, self, index);
    if (index < 0 || index >= self->mCount0x4AC) return 0;
    return gabi::load<u32>(self->mEntries0x4A8 + ((u32)index << 2));
}

VERIFY(0x020E7B50, getTableEntryOrZero_020E7B50);
