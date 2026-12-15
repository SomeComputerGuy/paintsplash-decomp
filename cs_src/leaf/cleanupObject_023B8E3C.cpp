#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023B8E3C);

static void cleanupObject_023B8E3C(Object023B8E3C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023B8E3C, void, self, flags);
    if (self == nullptr) {
        return;
    }
    if ((flags & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x023B8E3C, cleanupObject_023B8E3C);
