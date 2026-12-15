#include "paintsplash.h"

static void destroyGraphicsDevice_025E0FBC(u32 object, u32 flags)
{
    PAINTSPLASH_FUNC(0x025E0FBC, void, object, flags);
    if (object == 0)
        return;
    gabi::call<void>(0x025E05A0, object, 0u);
    if (flags & 1)
        gabi::call<void>(0x02414164, object);
}

VERIFY(0x025E0FBC, destroyGraphicsDevice_025E0FBC);
