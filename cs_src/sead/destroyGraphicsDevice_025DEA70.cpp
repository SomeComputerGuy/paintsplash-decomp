#include "paintsplash.h"

static void destroyGraphicsDevice_025DEA70(u32 object, u32 flags)
{
    PAINTSPLASH_FUNC(0x025DEA70, void, object, flags);
    if (object == 0)
        return;
    gabi::call<void>(0x025E05A0, object, 0u);
    if (flags & 1)
        gabi::call<void>(0x02414164, object);
}

VERIFY(0x025DEA70, destroyGraphicsDevice_025DEA70);
