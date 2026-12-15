#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022E572C);

static void destroyObject0225490C_022E572C(Object022E572C* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x022E572C, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x0225490C, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x022E572C, destroyObject0225490C_022E572C);
