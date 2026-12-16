#include "paintsplash.h"

static u32 updateModeBits_025DDE0C(u32 mode, u32 mask)
{
    PAINTSPLASH_FUNC(0x025DDE0C, u32, mode, mask);
    u32 current = gabi::load<u32>(0x100B5F9Cu);
    if (mode == 0u) {
        gabi::store<u32>(0x100B5F9Cu, current | mask);
        return 0u;
    }
    u32 previous = gabi::load<u32>(0x100B5F98u);
    gabi::store<u32>(0x100B5F9Cu, current & ~mask), gabi::store<u32>(0x100B5F98u, previous | mask);
    return gabi::call<u32>(0x025DD59C, 1u, mask & ~previous);
}

VERIFY(0x025DDE0C, updateModeBits_025DDE0C);
