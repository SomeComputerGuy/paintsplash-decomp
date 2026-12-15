#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0230E2D0);

static void destroyObjectAndDeleteIfFlag_0230E2D0(Object0230E2D0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0230E2D0, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x0230CE1C, self, 0u);
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0230E2D0, destroyObjectAndDeleteIfFlag_0230E2D0);
