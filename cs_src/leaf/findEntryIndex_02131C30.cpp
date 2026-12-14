#include "paintsplash.h"

struct Entry02131C30 {
    u8 _pad0x2[0x2];
    be<s16> mField0x2;
    be<u32> mField0x4;
    u8 _pad0x28[0x20];
};

PAINTSPLASH_SIZE(Entry02131C30, 0x28);
PAINTSPLASH_OFFSET(Entry02131C30, mField0x2, 0x2);
PAINTSPLASH_OFFSET(Entry02131C30, mField0x4, 0x4);

struct Fields02131C30 {
    u8 _pad0x338[0x338];
    gptr<Entry02131C30> mEntries0x338;
    u8 _pad0x28[0x28];
    be<u32> mIndex0x364;
};

PAINTSPLASH_OFFSET(Fields02131C30, mEntries0x338, 0x338);
PAINTSPLASH_OFFSET(Fields02131C30, mIndex0x364, 0x364);

static void findEntryIndex_02131C30(Fields02131C30* self)
{
    PAINTSPLASH_FUNC(0x02131C30, void, self);
    Entry02131C30* entry = self->mEntries0x338.get();
    for (u32 index = 0u;; ++index) {
        self->mIndex0x364 = index;
        if (entry->mField0x4 == 0u || entry->mField0x2 != 0) return;
        ++entry;
    }
}

VERIFY(0x02131C30, findEntryIndex_02131C30);
