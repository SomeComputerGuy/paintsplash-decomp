#include "paintsplash.h"

static void destroyObject_025DE46C(void* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x025DE46C, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x025E05A0, object, 0);
    if (flags & 1) gabi::call<void>(0x02414164, object);
}

VERIFY(0x025DE46C, destroyObject_025DE46C);
