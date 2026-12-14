#include "paintsplash.h"

struct Entry026F22D8 {
    be<u16> mId0x0;
    u8 _pad0x2[0xA];
};

PAINTSPLASH_SIZE(Entry026F22D8, 0xC);

struct Holder026F22D8 {
    u8 _pad0x14[0x14];
    Entry026F22D8 mEntries0x14[2];
};

PAINTSPLASH_OFFSET(Holder026F22D8, mEntries0x14, 0x14);

static Entry026F22D8* findEntryById_026F22D8(Holder026F22D8* self, u32 id)
{
    PAINTSPLASH_FUNC(0x026F22D8, Entry026F22D8*, self, id);
    for (u32 i = 0; i < 2; i++) {
        if ((u32)self->mEntries0x14[i].mId0x0 == id) {
            return &self->mEntries0x14[i];
        }
    }
    return nullptr;
}

VERIFY(0x026F22D8, findEntryById_026F22D8);
