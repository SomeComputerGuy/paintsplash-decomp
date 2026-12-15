#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022E5674);

static void destroyObject0225490C_022E5674(Object022E5674* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x022E5674, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x0225490C, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x022E5674, destroyObject0225490C_022E5674);
