#include "paintsplash.h"

struct Entry021AB628 {
    u8 _pad0x4[0x4];
    be<u32> mTable0x4;
    u8 _pad0x8[0x158];
    be<u8> mFlag0x160;
    u8 _pad0x161[0x1A7];
};

struct Self021AB628 {
    u8 _pad0x1[0x1];
    be<u8> mFlag0x1;
    u8 _pad0x2[0x12];
    be<u32> mField0x14;
    u8 _pad0x18[0x248];
    Entry021AB628 mEntries0x260[27];
};

PAINTSPLASH_OFFSET(Self021AB628, mFlag0x1, 0x1);
PAINTSPLASH_OFFSET(Self021AB628, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self021AB628, mEntries0x260, 0x260);
PAINTSPLASH_OFFSET(Entry021AB628, mTable0x4, 0x4);
PAINTSPLASH_OFFSET(Entry021AB628, mFlag0x160, 0x160);

static void initializeEntries_021AB628(Self021AB628* self)
{
    PAINTSPLASH_FUNC(0x021AB628, void, self);
    if (self->mFlag0x1 != 0u) {
        return;
    }
    gabi::call<void>(0x0217B6B4, self);
    for (u32 i = 0; i < 27u; i++) {
        Entry021AB628* entry = &self->mEntries0x260[i];
        gabi::call<void>(0x0217AF50, gabi::at<Self021AB628>(gabi::ea(self) + 0x18u), entry);
        u32 tableHolder = entry->mTable0x4;
        u32 target = gabi::load<u32>(tableHolder + 0x64u), thirdArgumentOwner = self->mField0x14;
        u32 thirdArgument = gabi::load<u32>(gabi::load<u32>(thirdArgumentOwner + 0x7Cu) + 0x1Cu);
        gabi::call_ptr<void>(target, entry, 0x10020B00u, thirdArgument, 0x10020B14u);
        entry->mFlag0x160 = 1u;
        gabi::call<void>(0x0217A3BC, entry, 0u, 0u, 0u, 2u);
    }
    gabi::call<void>(0x0217B998, self, 1u);
}

VERIFY(0x021AB628, initializeEntries_021AB628);
