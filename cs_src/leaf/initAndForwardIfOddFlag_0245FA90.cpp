#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0245FA90);

static void initAndForwardIfOddFlag_0245FA90(Object0245FA90* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0245FA90, void, self, flags);
    if (self == nullptr) return; gabi::call<void>(0x02011918, self, 1u, 0u);
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0245FA90, initAndForwardIfOddFlag_0245FA90);
