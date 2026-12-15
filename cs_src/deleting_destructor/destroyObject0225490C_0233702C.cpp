#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0233702C);

static void destroyObject0225490C_0233702C(Object0233702C* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x0233702C, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x0225490C, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x0233702C, destroyObject0225490C_0233702C);
