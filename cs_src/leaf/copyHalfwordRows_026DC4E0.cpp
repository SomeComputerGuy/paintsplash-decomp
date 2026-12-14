#include "paintsplash.h"

static void copyHalfwordRows_026DC4E0(u32 destination, u32 index, u32 source)
{
    PAINTSPLASH_FUNC(0x026DC4E0, void, destination, index, source);
    u32 dst = destination + index * 0x1B4u + 0x16Eu;
    for (u32 row = 0u; row < 4u; ++row) {
        for (u32 i = 0u; i < 4u; ++i)
            gabi::store<u16>(dst + 2u + i * 2u, gabi::load<u16>(source + i * 2u));
        source += 8u; dst += 8u;
    }
}

VERIFY(0x026DC4E0, copyHalfwordRows_026DC4E0);
