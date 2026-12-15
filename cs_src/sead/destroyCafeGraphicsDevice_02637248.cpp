#include "paintsplash.h"

static void destroyCafeGraphicsDevice_02637248(void* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x02637248, void, object, flags);
    if (object == NULL) return;
    gabi::call<void>(0x0238C778, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x02637248, destroyCafeGraphicsDevice_02637248);
