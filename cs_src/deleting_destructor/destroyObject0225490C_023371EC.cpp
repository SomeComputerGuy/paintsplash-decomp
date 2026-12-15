#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023371EC);

static void destroyObject0225490C_023371EC(Object023371EC* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x023371EC, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x0225490C, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x023371EC, destroyObject0225490C_023371EC);
