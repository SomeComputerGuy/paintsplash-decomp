#include "paintsplash.h"

static void destroyObject_02452EC8(void* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x02452EC8, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x025E05A0, object, 0);
    if (flags & 1) gabi::call<void>(0x02414164, object);
}

VERIFY(0x02452EC8, destroyObject_02452EC8);
