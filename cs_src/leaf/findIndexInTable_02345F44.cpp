#include "paintsplash.h"

struct SearchTable02345F44 {
    u8 _pad0x4[4];
    be<u32> mEntries;
    u8 _pad0x8[12];
    be<s32> mCount;
};

PAINTSPLASH_OFFSET(SearchTable02345F44, mEntries, 4);
PAINTSPLASH_OFFSET(SearchTable02345F44, mCount, 0x14);

static s32 findIndexInTable_02345F44(SearchTable02345F44* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02345F44, s32, self, value);
    s32 count = self->mCount;
    if (count == 0) return -1; u32 entries = self->mEntries; u32 remaining = (u32)count;
    for (u32 index = 0; ; index++) {
        if (gabi::load<u32>(entries + index * 8u) == value) return (s32)index;
        if (--remaining == 0) return -1;
    }
}

VERIFY(0x02345F44, findIndexInTable_02345F44);
