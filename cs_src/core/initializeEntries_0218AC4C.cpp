#include "paintsplash.h"
#include "g_globals.h"

struct Entry0218AC4C {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_SIZE(Entry0218AC4C, 0x18);

struct Object0218AC4C {
    u8 _pad0x1F80[0x1F80];
    be<u32> mIndices[10];
    Entry0218AC4C mEntries[10];
};

PAINTSPLASH_OFFSET(Object0218AC4C, mIndices, 0x1F80);
PAINTSPLASH_OFFSET(Object0218AC4C, mEntries, 0x1FA8);

static void initializeEntries_0218AC4C(Object0218AC4C* self)
{
    PAINTSPLASH_FUNC(0x0218AC4C, void, self);
    f32 globalA = g_1001F34C.get(), globalB = g_1001F350.get(), globalC = g_1001DCA0.get();
    for (u32 i = 0; i < 10; ++i) {
        Entry0218AC4C* entry = (self->mIndices[i] = i, &self->mEntries[i]);
        if (static_cast<f32>(entry->mField0xC) != globalB) {
            f32 field0x10 = entry->mField0x10;
            (entry->mField0x0 = globalC, entry->mField0x8 = field0x10,
             entry->mField0x14 = 4, entry->mField0xC = globalB, entry->mField0x4 = globalA);
        }
    }
}

VERIFY(0x0218AC4C, initializeEntries_0218AC4C);
