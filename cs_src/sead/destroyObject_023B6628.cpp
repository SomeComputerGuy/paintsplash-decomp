#include "paintsplash.h"

static void destroyObject_023B6628(u8* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x023B6628, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x02374E98, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x023B6628, destroyObject_023B6628);
