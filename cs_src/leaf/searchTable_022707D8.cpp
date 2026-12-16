#include "paintsplash.h"

struct SearchTable022707D8 {
    u8 _pad0x0[0x4];
    be<u32> mEntries0x4;
    be<u32> mCount0x8;
};

PAINTSPLASH_OFFSET(SearchTable022707D8, mEntries0x4, 0x4);
PAINTSPLASH_OFFSET(SearchTable022707D8, mCount0x8, 0x8);

struct SearchSelf022707D8 {
    u8 _pad0x0[0xFC];
    be<u32> mField0xFC;
    u8 _pad0x100[0x4];
    be<u32> mTable0x104;
};

PAINTSPLASH_OFFSET(SearchSelf022707D8, mField0xFC, 0xFC);
PAINTSPLASH_OFFSET(SearchSelf022707D8, mTable0x104, 0x104);

static u32 searchTable_022707D8(SearchSelf022707D8* self, u32 key, u32 flag)
{
    PAINTSPLASH_FUNC(0x022707D8, u32, self, key, flag);
    if (flag != 0u && self->mField0xFC.get() == key) {
        return gabi::ea(self);
    }
    SearchTable022707D8* table = gabi::at<SearchTable022707D8>(self->mTable0x104.get());
    u32 count = table->mCount0x8.get() + (gabi::ea(table) + 1u) - (gabi::ea(table) + 1u);
    if (count == 0u) {
        return gabi::ea(self);
    }
    u32 entries = table->mEntries0x4.get();
    for (u32 index = 0; index < count; index++) {
        u32 entry = entries + index * 12u;
        if ((*gabi::at<be<u32>>(entry)).get() == key) {
            return gabi::call<u32>(0x022702CCu, self, entry, flag);
        }
    }
    return gabi::ea(self);
}

VERIFY(0x022707D8, searchTable_022707D8);
