#include "paintsplash.h"

struct SearchTable0209D9AC {
    u8 _pad0x40[0x40];
    be<u32> mEntries;
    be<s32> mCount;
};

PAINTSPLASH_OFFSET(SearchTable0209D9AC, mEntries, 0x40);
PAINTSPLASH_OFFSET(SearchTable0209D9AC, mCount, 0x44);

static s32 findIndexInTable_0209D9AC(SearchTable0209D9AC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0209D9AC, s32, self, value);
    s32 count = self->mCount;
    if (count == 0) return -1; u32 entries = self->mEntries; u32 remaining = (u32)count;
    for (u32 index = 0; ; index++) {
        if (gabi::load<u32>(entries + index * 4u) == value) return (s32)index;
        if (--remaining == 0) return -1;
    }
}

VERIFY(0x0209D9AC, findIndexInTable_0209D9AC);
