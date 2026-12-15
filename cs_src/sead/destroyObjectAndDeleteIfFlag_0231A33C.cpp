#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0231A33C);

static void destroyObjectAndDeleteIfFlag_0231A33C(Object0231A33C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0231A33C, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x0225490C, self, 0u);
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0231A33C, destroyObjectAndDeleteIfFlag_0231A33C);
