#include "paintsplash.h"

static u32 resolveAndCheck_02653650(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02653650, u32, self, arg);
    u32 resolved = gabi::call<u32>(0x02653648u, self);
    if (gabi::load<u8>(resolved + 8u) == 0u) {
        return 0u;
    }
    u32 next = gabi::call<u32>(0x02660E04u, resolved);
    u32 result = gabi::call<u32>(0x0238820Cu, gabi::load<u32>(next + 0x7Cu), arg);
    return result == 0xFFFFFFFFu ? 0u : 1u;
}

VERIFY(0x02653650, resolveAndCheck_02653650);
