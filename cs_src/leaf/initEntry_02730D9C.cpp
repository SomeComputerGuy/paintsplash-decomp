#include "paintsplash.h"

struct Entry02730D9C {
    be<s32> mField0x00;
    be<s32> mField0x04;
    be<u32> mField0x08;
};

PAINTSPLASH_SIZE(Entry02730D9C, 12);

struct EntryOwner02730D9C {
    u8 _pad0x60[0x60];
    be<u8> mCurrent;
    be<u8> mIndex;
};

PAINTSPLASH_OFFSET(EntryOwner02730D9C, mCurrent, 0x60);
PAINTSPLASH_OFFSET(EntryOwner02730D9C, mIndex, 0x61);

static void initEntry_02730D9C(EntryOwner02730D9C* self)
{
    PAINTSPLASH_FUNC(0x02730D9C, void, self);
    Entry02730D9C* entry = gabi::at<Entry02730D9C>(gabi::ea(self) + 0x64u + (u32)self->mIndex * 12u);
    entry->mField0x00 = -1; entry->mField0x04 = -1; entry->mField0x08 = 0; self->mCurrent = 0;
}

VERIFY(0x02730D9C, initEntry_02730D9C);
