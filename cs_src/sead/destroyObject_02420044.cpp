#include "paintsplash.h"

static void destroyObject_02420044(u8* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x02420044, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x0263541C, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x02420044, destroyObject_02420044);
