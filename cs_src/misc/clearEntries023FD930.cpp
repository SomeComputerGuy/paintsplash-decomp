#include "paintsplash.h"

static void clearEntries023FD930(u32 argument)
{
    PAINTSPLASH_FUNC(0x023FD930, void, argument);
    u32 entry = argument + 0x418928u;
    for (u32 remaining = 0x80; remaining != 0; remaining -= 1) {
        if (gabi::load<u32>(entry + 0x10u) != 0) {
            if (gabi::call<u32>(0x0226DC3C, entry) == 0) {
                gabi::store<u32>(entry, 0u); gabi::store<u32>(entry + 4u, 0u); gabi::store<u32>(entry + 0x10u, 0u); gabi::store<u32>(entry + 8u, 0u);
            }
        }
        entry += 0x18u;
    }
}

VERIFY(0x023FD930, clearEntries023FD930);
