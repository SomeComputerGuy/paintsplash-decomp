#include "paintsplash.h"

struct KeyedEntry0267CAEC {
    be<u32> mKey;
};

struct GroupSlot0267CAEC {
    gptr<KeyedEntry0267CAEC> mEntry;
    u8 _pad0xC[0xC];
};

struct GroupHolder0267CAEC {
    u8 _pad0xC[0xC];
    gptr<GroupSlot0267CAEC> mSlots;
    u8 _pad0x24[0x24];
    be<s32> mGroupIndex;
};

PAINTSPLASH_OFFSET(GroupHolder0267CAEC, mSlots, 0xC);
PAINTSPLASH_OFFSET(GroupHolder0267CAEC, mGroupIndex, 0x34);
PAINTSPLASH_SIZE(GroupSlot0267CAEC, 0x10);

static u8* lookupGroupEntry_0267CAEC(GroupHolder0267CAEC* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0267CAEC, u8*, self, index);
    if (self->mGroupIndex == -1) {
        return 0;
    }
    KeyedEntry0267CAEC* entry = gabi::at<GroupSlot0267CAEC>(gabi::ea(self->mSlots.get()) + ((u32)self->mGroupIndex << 4))->mEntry.get();
    if (entry->mKey <= index) {
        return 0;
    }
    return gabi::at<u8>(gabi::ea(entry) + (index << 4) + 4);
}

VERIFY(0x0267CAEC, lookupGroupEntry_0267CAEC);
