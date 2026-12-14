#include "paintsplash.h"

struct Owner021EFA38 {
    u8 _pad0x0[12];
    be<u32> mEntries0xC;
};

PAINTSPLASH_OFFSET(Owner021EFA38, mEntries0xC, 12);

static u32 findEntryByNameTable0xC_021EFA38(Owner021EFA38* self, u8* name)
{
    PAINTSPLASH_FUNC(0x021EFA38, u32, self, name);
    u32 entries = self->mEntries0xC;
    u32 nameEa = gabi::ea(name);
    for (u32 entry = gabi::load<u32>(entries); entry != 0; entry = gabi::load<u32>(entries += 4u)) {
        u32 entryNameEa = gabi::load<u32>(entry);
        u32 a = entryNameEa;
        u32 b = nameEa;
        u8 entryByte = 0;
        u8 nameByte = 0;
        for (;;) {
            entryByte = gabi::load<u8>(a);
            a += 1u;
            nameByte = gabi::load<u8>(b);
            b += 1u;
            if (entryByte != nameByte || entryByte == 0) break;
        }
        if (entryByte == nameByte) return entry;
    }
    return 0;
}

VERIFY(0x021EFA38, findEntryByNameTable0xC_021EFA38);
