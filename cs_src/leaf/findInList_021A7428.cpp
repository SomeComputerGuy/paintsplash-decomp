#include "paintsplash.h"

static u32 findInList021A7428(u32 base)
{
    PAINTSPLASH_FUNC(0x021A7428, u32, base);
    u32 current = base + 0x3E0u;
    u32 remaining = 10;
    for (;;) {
        if (gabi::call<u32>(0x021A73B8u, current) != 0u) return 1;
        --remaining;
        current += 0xB8u;
        if (remaining == 0u) return 0;
    }
}

VERIFY(0x021A7428, findInList021A7428);
