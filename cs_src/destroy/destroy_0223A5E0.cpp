#include "paintsplash.h"

static void destroyObject_0223A5E0(void* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x0223A5E0, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x025E05A0, object, 0);
    if (flags & 1) gabi::call<void>(0x02414164, object);
}

VERIFY(0x0223A5E0, destroyObject_0223A5E0);
