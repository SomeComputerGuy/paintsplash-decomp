#include "paintsplash.h"

static void destroyObject_022A6E9C(void* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x022A6E9C, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x02294564, object, 0);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x022A6E9C, destroyObject_022A6E9C);
