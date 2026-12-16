#include "paintsplash.h"

struct LinkedValue_02163850 {
    u8 _pad0x10[0x10];
    be<u32> mValue;
};

struct AssignEntry_02163850 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0x8[8];
    gptr<LinkedValue_02163850> mLink;
    u8 _pad0x14[0x14];
};

PAINTSPLASH_SIZE(AssignEntry_02163850, 0x28);
PAINTSPLASH_OFFSET(AssignEntry_02163850, mLink, 0x10);
PAINTSPLASH_OFFSET(LinkedValue_02163850, mValue, 0x10);

struct AssignList_02163850 {
    u8 _pad0x28[0x28];
    AssignEntry_02163850 mEntries[10];
};

PAINTSPLASH_OFFSET(AssignList_02163850, mEntries, 0x28);

static void assignValueToEntries_02163850(AssignList_02163850* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02163850, void, self, value);
    for (u32 index = 0; index < 10; ++index) {
        AssignEntry_02163850* entry = &self->mEntries[index];
        if (((u32)entry->mField0x0 | (u32)entry->mField0x4) == 0 || entry->mLink.get() == nullptr) continue;
        entry->mLink->mValue = value;
    }
}

VERIFY(0x02163850, assignValueToEntries_02163850);
