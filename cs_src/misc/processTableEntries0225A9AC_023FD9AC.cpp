#include "paintsplash.h"

static void processTableEntries0225A9AC_023FD9AC(u32 table)
{
    PAINTSPLASH_FUNC(0x023FD9AC, void, table);
    u32 base = table + 0x418928u;
    for (u32 remaining = 0x80u; remaining != 0; remaining--) {
        u32 entry = gabi::load<u32>(base + 0x10u);
        if (entry != 0 && (gabi::load<u8>(entry + 0x548u) == 0 || gabi::load<u8>(entry + 0x549u) != 0))
            gabi::call<void>(0x0225A9AC, entry, 0u);
        base += 0x18u;
    }
}

VERIFY(0x023FD9AC, processTableEntries0225A9AC_023FD9AC);
