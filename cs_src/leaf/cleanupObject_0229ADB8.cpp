#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0229ADB8);

static void cleanupObject_0229ADB8(Object0229ADB8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0229ADB8, void, self, flags);
    if (self == nullptr) {
        return;
    }
    if ((flags & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x0229ADB8, cleanupObject_0229ADB8);
