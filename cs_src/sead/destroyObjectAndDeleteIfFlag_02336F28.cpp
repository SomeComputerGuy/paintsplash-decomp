#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02336F28);

static void destroyObjectAndDeleteIfFlag_02336F28(Object02336F28* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02336F28, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x0225490C, self, 0u);
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02336F28, destroyObjectAndDeleteIfFlag_02336F28);
