#include "paintsplash.h"

static void destroyObject_022C2A5C(void* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x022C2A5C, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x0225490C, object, 0);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x022C2A5C, destroyObject_022C2A5C);
