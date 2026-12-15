#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02325BC8);

static void cleanupObject_02325BC8(Object02325BC8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02325BC8, void, self, flags);
    if (self == nullptr) {
        return;
    }
    if ((flags & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x02325BC8, cleanupObject_02325BC8);
