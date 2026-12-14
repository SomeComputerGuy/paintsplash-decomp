#include "paintsplash.h"

struct Entry0215DBB8 {
    u8 _pad0x0[0x40];
    be<u32> mField0x40;
    u8 _pad0x44[0x1C];
};

PAINTSPLASH_SIZE(Entry0215DBB8, 0x60);
PAINTSPLASH_OFFSET(Entry0215DBB8, mField0x40, 0x40);

struct Struct0215DBB8 {
    u8 _pad0x0[0x278];
    Entry0215DBB8 mEntries[12];
};

PAINTSPLASH_OFFSET(Struct0215DBB8, mEntries, 0x278);

static Entry0215DBB8* findFreeEntry_0215DBB8(Struct0215DBB8* self)
{
    PAINTSPLASH_FUNC(0x0215DBB8, Entry0215DBB8*, self);
    for (u32 i = 0; i < 12; i++) {
        if (self->mEntries[i].mField0x40 == 0) {
            return &self->mEntries[i];
        }
    }
    return nullptr;
}

VERIFY(0x0215DBB8, findFreeEntry_0215DBB8);
