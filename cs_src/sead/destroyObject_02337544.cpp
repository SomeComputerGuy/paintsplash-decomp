#include "paintsplash.h"

static void destroyObject_02337544(u8* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x02337544, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x0225490C, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x02337544, destroyObject_02337544);
