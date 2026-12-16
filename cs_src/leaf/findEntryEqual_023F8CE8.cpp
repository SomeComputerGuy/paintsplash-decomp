#include "paintsplash.h"

static u32 findEntryEqual_023F8CE8(u32 entries, u32 target)
{
    PAINTSPLASH_FUNC(0x023F8CE8, u32, entries, target);
    u32 base = entries + 0x418928u;
    for (u32 index = 0; index < 0x80u; ++index) {
        u32 entry = base + index * 0x18u;
        if (gabi::load<u32>(entry + 0x10u) == target) return entry;
    }
    return 0;
}

VERIFY(0x023F8CE8, findEntryEqual_023F8CE8);
