#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023B9FF4);

static void cleanupObject_023B9FF4(Object023B9FF4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023B9FF4, void, self, flags);
    if (self == nullptr) {
        return;
    }
    if ((flags & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x023B9FF4, cleanupObject_023B9FF4);
