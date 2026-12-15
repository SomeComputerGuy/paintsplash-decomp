#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0230BC9C);

static void destroyObjectAndDeleteIfFlag_0230BC9C(Object0230BC9C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0230BC9C, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x023069C4, self, 0u);
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0230BC9C, destroyObjectAndDeleteIfFlag_0230BC9C);
