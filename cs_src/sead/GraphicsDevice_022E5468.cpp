#include "paintsplash.h"

static void destroyGraphicsDevice_022E5468(u32 object, u32 flags)
{
    PAINTSPLASH_FUNC(0x022E5468, void, object, flags);
    if (!object) return;
    gabi::call<void>(0x0225490C, object, 0u);
    if (flags & 1u) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x022E5468, destroyGraphicsDevice_022E5468);
