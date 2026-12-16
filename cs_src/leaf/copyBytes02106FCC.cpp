#include "paintsplash.h"

static void copyBytes02106FCC(u32 source, u32 dest)
{
    PAINTSPLASH_FUNC(0x02106FCC, void, source, dest);
    if (dest == 0u || source == dest) return;
    for (u32 i = 0; i < 48u; i += 4u) {
        gabi::store<u32>(dest + i, gabi::load<u32>(source + i));
    }
}

VERIFY(0x02106FCC, copyBytes02106FCC);
