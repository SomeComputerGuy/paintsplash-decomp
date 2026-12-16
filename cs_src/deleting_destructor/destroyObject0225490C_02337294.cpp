#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02337294);

static void destroyObject0225490C_02337294(Object02337294* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x02337294, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x0225490C, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x02337294, destroyObject0225490C_02337294);
