#include "paintsplash.h"

struct LookupTable0271A0C4 {
    u8 _pad0x50[0x50];
    be<u32> entries;
};

struct LookupOwner0271A0C4 {
    u8 _pad0x4C[0x4C];
    gptr<LookupTable0271A0C4> table;
};

PAINTSPLASH_OFFSET(LookupOwner0271A0C4, table, 0x4C);
PAINTSPLASH_OFFSET(LookupTable0271A0C4, entries, 0x50);

static u32 lookup_0271A0C4(u32 first, LookupOwner0271A0C4* owner)
{
    PAINTSPLASH_FUNC(0x0271A0C4, u32, first, owner);
    if (!owner) return 0;
    LookupTable0271A0C4* table = owner->table;
    if (!table) return 0;
    u32 index = gabi::call<u32>(0x0270A800, first);
    u32 checked = gabi::call<u32>(0x0270A78C, index);
    if (checked != 0) return 0;
    if (!(index < 0x100u)) return 0;
    if (table->entries == 0) return 0;
    return gabi::load<u32>(table->entries + (index << 2));
}

VERIFY(0x0271A0C4, lookup_0271A0C4);
