#include "paintsplash.h"

struct Entry0215DB90 {
    u8 _pad0x0[0x40];
    be<u32> mField0x40;
    u8 _pad0x44[0x1C];
};

PAINTSPLASH_SIZE(Entry0215DB90, 0x60);
PAINTSPLASH_OFFSET(Entry0215DB90, mField0x40, 0x40);

struct Struct0215DB90 {
    u8 _pad0x0[0x278];
    Entry0215DB90 mEntries[12];
};

PAINTSPLASH_OFFSET(Struct0215DB90, mEntries, 0x278);

static Entry0215DB90* findEntryByValue_0215DB90(Struct0215DB90* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0215DB90, Entry0215DB90*, self, value);
    for (u32 i = 0; i < 12; i++) {
        if (self->mEntries[i].mField0x40 == value) {
            return &self->mEntries[i];
        }
    }
    return nullptr;
}

VERIFY(0x0215DB90, findEntryByValue_0215DB90);
