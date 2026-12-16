#include "paintsplash.h"

struct SearchTable02046EC4 {
    u8 _pad0x40[0x40];
    be<u32> mEntries;
    be<s32> mCount;
};

PAINTSPLASH_OFFSET(SearchTable02046EC4, mEntries, 0x40);
PAINTSPLASH_OFFSET(SearchTable02046EC4, mCount, 0x44);

static s32 findIndexInTable_02046EC4(SearchTable02046EC4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02046EC4, s32, self, value);
    s32 count = self->mCount;
    if (count == 0) return -1; u32 entries = self->mEntries; u32 remaining = (u32)count;
    for (u32 index = 0; ; index++) {
        if (gabi::load<u32>(entries + index * 4u) == value) return (s32)index;
        if (--remaining == 0) return -1;
    }
}

VERIFY(0x02046EC4, findIndexInTable_02046EC4);
