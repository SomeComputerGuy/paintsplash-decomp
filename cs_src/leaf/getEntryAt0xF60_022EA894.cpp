#include "paintsplash.h"

struct Entry022EA894 {
    u8 _pad0x40[0x40];
};

PAINTSPLASH_SIZE(Entry022EA894, 0x40);

struct Object022EA894 {
    u8 _pad0xF60[0xF60];
    Entry022EA894 mEntries[4];
};

PAINTSPLASH_OFFSET(Object022EA894, mEntries, 0xF60);

static Entry022EA894* getEntryAt0xF60_022EA894(Object022EA894* self, u32 index)
{
    PAINTSPLASH_FUNC(0x022EA894, Entry022EA894*, self, index);
    if (index >= 4) return nullptr;
    return &self->mEntries[index];
}

VERIFY(0x022EA894, getEntryAt0xF60_022EA894);
