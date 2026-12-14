#include "paintsplash.h"

struct Entry0235844C {
    u8 _pad0xBC[0xBC];
    be<u32> mField0xBC;
    u8 _padAfter[0x40];
};

struct Object0235844C {
    gptr<Entry0235844C> mEntries;
};

PAINTSPLASH_OFFSET(Entry0235844C, mField0xBC, 0xBC);
PAINTSPLASH_SIZE(Entry0235844C, 0x100);
PAINTSPLASH_OFFSET(Object0235844C, mEntries, 0);

static u32 isEntryField0xBCValid_0235844C(Object0235844C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0235844C, u32, self, index);
    u32 entries = gabi::ea(self->mEntries.get());
    u32 value = gabi::load<u32>(entries + (index << 8) + 0xBCu);
    return value != 0xFFFFFFFFu ? 1u : 0u;
}

VERIFY(0x0235844C, isEntryField0xBCValid_0235844C);
