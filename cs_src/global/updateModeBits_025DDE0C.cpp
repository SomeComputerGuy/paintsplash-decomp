#include "paintsplash.h"
#include "g_globals.h"

static u32 updateModeBits_025DDE0C(u32 mode, u32 mask)
{
    PAINTSPLASH_FUNC(0x025DDE0C, u32, mode, mask);
    u32 current = g_100B5F9C.get();
    if (mode == 0u) {
        g_100B5F9C = current | mask;
        return 0u;
    }
    u32 previous = g_100B5F98.get();
    gabi::store<u32>(0x100B5F9Cu, current & ~mask), gabi::store<u32>(0x100B5F98u, previous | mask);
    return gabi::call<u32>(0x025DD59C, 1u, mask & ~previous);
}

VERIFY(0x025DDE0C, updateModeBits_025DDE0C);
