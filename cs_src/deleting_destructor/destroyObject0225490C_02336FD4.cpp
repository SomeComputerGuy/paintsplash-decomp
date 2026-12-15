#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02336FD4);

static void destroyObject0225490C_02336FD4(Object02336FD4* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x02336FD4, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x0225490C, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x02336FD4, destroyObject0225490C_02336FD4);
