#include "paintsplash.h"

struct Owner021EF900 {
    u8 _pad0x0[4];
    be<u32> mEntries0x4;
};

PAINTSPLASH_OFFSET(Owner021EF900, mEntries0x4, 4);

static u32 findEntryByNameTable0x4_021EF900(Owner021EF900* self, u8* name)
{
    PAINTSPLASH_FUNC(0x021EF900, u32, self, name);
    u32 entries = self->mEntries0x4;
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

VERIFY(0x021EF900, findEntryByNameTable0x4_021EF900);
