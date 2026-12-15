#include "paintsplash.h"

struct Entry02163AE4 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    u8 _pad0x8[0x8];
    be<u32> mField0x10;
    u8 _pad0x14[0x14];
};

struct Self02163AE4 {
    u8 _pad0x28[0x28];
    Entry02163AE4 mEntries[10];
};

PAINTSPLASH_OFFSET(Entry02163AE4, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self02163AE4, mEntries, 0x28);

static void processEntries_02163AE4(Self02163AE4* self, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x02163AE4, void, self, second, third);
    for (u32 i = 0u; i < 10u; ++i) {
        Entry02163AE4* entry = &self->mEntries[i];
        u32 combined = entry->mWord0x0 | entry->mWord0x4;
        if (combined == 0u) {
            continue;
        }
        u32 field = entry->mField0x10;
        if (field == 0u) {
            continue;
        }
        gabi::call<void>(0x021C7EB8, field, second, third);
    }
}

VERIFY(0x02163AE4, processEntries_02163AE4);
