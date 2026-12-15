#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object025ABF0C);

static void cleanupObject_025ABF0C(Object025ABF0C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x025ABF0C, void, self, flags);
    if (self == nullptr) {
        return;
    }
    if ((flags & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x025ABF0C, cleanupObject_025ABF0C);
