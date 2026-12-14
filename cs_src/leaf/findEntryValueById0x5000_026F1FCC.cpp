#include "paintsplash.h"

struct Entry026F1FCC {
    be<u16> mId;
    u8 _pad0x2[0x2];
    be<u32> mValue0x04;
    u8 _pad0x8[0x4];
};

PAINTSPLASH_OFFSET(Entry026F1FCC, mValue0x04, 0x4);
PAINTSPLASH_SIZE(Entry026F1FCC, 0xC);

struct EntryTable026F1FCC {
    u8 _pad0x10[0x10];
    be<u16> mCount0x10;
};

PAINTSPLASH_OFFSET(EntryTable026F1FCC, mCount0x10, 0x10);

static u32 findEntryValueById0x5000_026F1FCC(EntryTable026F1FCC* self)
{
    PAINTSPLASH_FUNC(0x026F1FCC, u32, self);
    u32 selfAddress = gabi::ea(self);
    u32 count = self->mCount0x10;
    for (u32 index = 0u; index < count; ++index) {
        Entry026F1FCC* entry = gabi::at<Entry026F1FCC>(selfAddress + 0x14u + index * 0xCu);
        if (entry->mId == 0x5000) {
            if (entry == nullptr) return 0u;
            u32 value = entry->mValue0x04;
            if ((s32)value != 0) return selfAddress + value;
            return 0u;
        }
    }
    return 0u;
}

VERIFY(0x026F1FCC, findEntryValueById0x5000_026F1FCC);
