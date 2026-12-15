#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0238635C);

static void cleanupObject_0238635C(Object0238635C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0238635C, void, self, flags);
    if (self == nullptr) {
        return;
    }
    if ((flags & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x0238635C, cleanupObject_0238635C);
