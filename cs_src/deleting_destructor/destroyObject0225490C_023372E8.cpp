#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023372E8);

static void destroyObject0225490C_023372E8(Object023372E8* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x023372E8, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x0225490C, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x023372E8, destroyObject0225490C_023372E8);
