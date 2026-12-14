#include "paintsplash.h"

struct Entry026F916C {
    be<u16> mId0x0;
    u8 _pad0xC[0xA];
};

struct Object026F916C {
    u8 _pad0x10[0x10];
    be<u16> mCount0x10;
    u8 _pad0x14[0x2];
    Entry026F916C mEntries0x14[1];
};

PAINTSPLASH_OFFSET(Object026F916C, mCount0x10, 0x10);
PAINTSPLASH_OFFSET(Object026F916C, mEntries0x14, 0x14);
PAINTSPLASH_SIZE(Entry026F916C, 0xC);

static Entry026F916C* findEntryById_026F916C(Object026F916C* self, u32 id)
{
    PAINTSPLASH_FUNC(0x026F916C, Entry026F916C*, self, id);
    u32 count = self->mCount0x10;
    if (count == 0u) {
        return nullptr;
    }
    for (u32 i = 0u; i < count; i++) {
        if (self->mEntries0x14[i].mId0x0 == id) {
            return &self->mEntries0x14[i];
        }
    }
    return nullptr;
}

VERIFY(0x026F916C, findEntryById_026F916C);
