#include "paintsplash.h"

static void destroyObject_0239A568(u8* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x0239A568, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x0238C778, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x0239A568, destroyObject_0239A568);
