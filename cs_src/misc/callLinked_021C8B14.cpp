#include "paintsplash.h"

static u32 callLinked_021C8B14(u8* self)
{
    PAINTSPLASH_FUNC(0x021C8B14, u32, self);
    const u32 object = gabi::call<u32>(0x021C888Cu, self);
    if (object == 0u)
        return object;
    return gabi::call<u32>(0x0238DBD4u, object);
}

VERIFY(0x021C8B14, callLinked_021C8B14);
