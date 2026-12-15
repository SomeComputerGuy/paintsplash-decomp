#include "paintsplash.h"

static void destroyObject_02390C0C(u8* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x02390C0C, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x0238C778, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x02390C0C, destroyObject_02390C0C);
