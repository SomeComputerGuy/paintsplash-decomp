#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0230EEEC);

static void destroyObjectAndDeleteIfFlag_0230EEEC(Object0230EEEC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0230EEEC, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x023069C4, self, 0u);
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0230EEEC, destroyObjectAndDeleteIfFlag_0230EEEC);
