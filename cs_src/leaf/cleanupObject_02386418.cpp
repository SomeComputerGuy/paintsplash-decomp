#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02386418);

static void cleanupObject_02386418(Object02386418* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02386418, void, self, flags);
    if (self == nullptr) {
        return;
    }
    if ((flags & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x02386418, cleanupObject_02386418);
