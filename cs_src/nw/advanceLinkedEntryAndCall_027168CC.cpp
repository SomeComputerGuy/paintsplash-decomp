#include "paintsplash.h"

struct LinkedEntryOwner027168CC {
    be<u32> mIndex;
    u8 _pad0x4[8];
    be<u32> mEntries;
    u8 _pad0x10[0x14];
    be<u32> mField0x24;
    u8 _pad0x28[4];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(LinkedEntryOwner027168CC, mEntries, 0xC);
PAINTSPLASH_OFFSET(LinkedEntryOwner027168CC, mField0x24, 0x24);
PAINTSPLASH_OFFSET(LinkedEntryOwner027168CC, mField0x2C, 0x2C);

static u32 advanceLinkedEntryAndCall_027168CC(LinkedEntryOwner027168CC* self)
{
    PAINTSPLASH_FUNC(0x027168CC, u32, self);
    u32 index = self->mIndex; u32 entries = self->mEntries; u32 current = self->mField0x24;
    u32 entry = entries + index * 0x88u;
    u32 added = gabi::load<u32>(entry + 4u); u32 limit = self->mField0x2C;
    current = current + added;
    self->mField0x24 = current;
    if (current == limit) self->mField0x24 = 0;
    return gabi::call<u32>(0x02711670, self);
}

VERIFY(0x027168CC, advanceLinkedEntryAndCall_027168CC);
