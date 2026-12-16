#include "paintsplash.h"

static void copyBytes0210A764(u32 source, u32 dest)
{
    PAINTSPLASH_FUNC(0x0210A764, void, source, dest);
    if (dest == 0u || source == dest) return;
    for (u32 i = 0; i < 64u; i += 4u) {
        gabi::store<u32>(dest + i, gabi::load<u32>(source + i));
    }
}

VERIFY(0x0210A764, copyBytes0210A764);
