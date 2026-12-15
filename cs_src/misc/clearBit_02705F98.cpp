#include "paintsplash.h"

static void clearBit_02705F98(u32 argument)
{
    PAINTSPLASH_FUNC(0x02705F98, void, argument);
    gabi::call<void>(0xC0004708, 0x1018CC48u);
    u32 mask = (argument & 0x20u) != 0 ? 0u : (0x80000000u >> (argument & 31u)); u32 word = gabi::load<u32>(0x1018CC44u);
    if ((word & mask) != 0) {
        gabi::store<u32>(0x1018CC44u, word & ~mask);
        gabi::call<void>(0x027063E0, mask);
    }
    gabi::call<void>(0xC00047B0, 0x1018CC48u);
}

VERIFY(0x02705F98, clearBit_02705F98);
