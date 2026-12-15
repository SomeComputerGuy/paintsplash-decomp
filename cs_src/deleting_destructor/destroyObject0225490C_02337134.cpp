#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02337134);

static void destroyObject0225490C_02337134(Object02337134* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x02337134, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x0225490C, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x02337134, destroyObject0225490C_02337134);
