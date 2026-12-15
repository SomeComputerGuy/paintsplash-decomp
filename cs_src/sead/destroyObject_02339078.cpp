#include "paintsplash.h"

static void destroyObject_02339078(u8* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x02339078, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x0233AEC0, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x02339078, destroyObject_02339078);
