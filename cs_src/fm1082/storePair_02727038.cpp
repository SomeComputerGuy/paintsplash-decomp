#include "paintsplash.h"

static u32 storePair_02727038(u32 self, u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x02727038, u32, self, first, second, third);
    u32 firstIndex = gabi::call<u32>(0x0270A800, first); gabi::store<u32>(self + 0x54u + ((firstIndex << 3) & 0xFFFFFFF8u), second); u32 secondIndex = gabi::call<u32>(0x0270A800, first); gabi::store<u32>(self + 0x54u + ((secondIndex << 3) & 0xFFFFFFF8u) + 4u, third);
    return 0;
}

VERIFY(0x02727038, storePair_02727038);
