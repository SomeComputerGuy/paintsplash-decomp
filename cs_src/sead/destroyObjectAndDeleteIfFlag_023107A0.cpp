#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023107A0);

static void destroyObjectAndDeleteIfFlag_023107A0(Object023107A0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023107A0, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x023069C4, self, 0u);
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023107A0, destroyObjectAndDeleteIfFlag_023107A0);
