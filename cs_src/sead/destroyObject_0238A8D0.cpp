#include "paintsplash.h"

static void destroyObject_0238A8D0(u8* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x0238A8D0, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x0239B990, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x0238A8D0, destroyObject_0238A8D0);
