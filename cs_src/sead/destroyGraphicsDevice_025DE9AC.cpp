#include "paintsplash.h"

PAINTSPLASH_OPAQUE(GraphicsDevice025DE9AC);

static void destroyGraphicsDevice_025DE9AC(GraphicsDevice025DE9AC* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x025DE9AC, void, object, flags);
    if (gabi::ea(object) == 0)
        return;
    gabi::call<void>(0x025E05A0, object, 0);
    if ((flags & 1) != 0)
        gabi::call<void>(0x02414164, object);
}

VERIFY(0x025DE9AC, destroyGraphicsDevice_025DE9AC);
