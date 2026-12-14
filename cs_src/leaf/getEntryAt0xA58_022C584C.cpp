#include "paintsplash.h"

struct Entry022C584C {
    u8 _pad0x40[0x40];
};

PAINTSPLASH_SIZE(Entry022C584C, 0x40);

struct Object022C584C {
    u8 _pad0xA58[0xA58];
    Entry022C584C mEntries[4];
};

PAINTSPLASH_OFFSET(Object022C584C, mEntries, 0xA58);

static Entry022C584C* getEntryAt0xA58_022C584C(Object022C584C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x022C584C, Entry022C584C*, self, index);
    if (index > 3) return nullptr;
    return &self->mEntries[index];
}

VERIFY(0x022C584C, getEntryAt0xA58_022C584C);
