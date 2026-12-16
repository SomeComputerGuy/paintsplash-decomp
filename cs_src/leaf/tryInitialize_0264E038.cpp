#include "paintsplash.h"

static u32 tryInitialize_0264E038(u32 self)
{
    PAINTSPLASH_FUNC(0x0264E038, u32, self);
    u32 result = gabi::call<u32>(0x0264DB5Cu, self);
    if (result == 0u) {
        result = gabi::call<u32>(0x0264DE08u, self, 0x100941ECu, 0u, 0u);
    }
    return result;
}

VERIFY(0x0264E038, tryInitialize_0264E038);
