#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02336ED0);

static void destroyObjectAndDeleteIfFlag_02336ED0(Object02336ED0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02336ED0, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x0225490C, self, 0u);
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02336ED0, destroyObjectAndDeleteIfFlag_02336ED0);
