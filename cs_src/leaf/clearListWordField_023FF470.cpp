#include "paintsplash.h"

static void clearListWordField_023FF470(u32 self)
{
    PAINTSPLASH_FUNC(0x023FF470, void, self);
    u32 listBase = self + 0x419934u;
    u32 index = 0u;
    while (index < gabi::load<u32>(listBase + 4u)) {
        u32 entry = gabi::load<u32>(listBase);
        gabi::store<u32>(entry + index * 0x380u + 0x2FCu, 0u);
        index += 1u;
    }
}

VERIFY(0x023FF470, clearListWordField_023FF470);
