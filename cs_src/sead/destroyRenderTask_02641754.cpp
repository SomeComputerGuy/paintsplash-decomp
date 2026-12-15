#include "paintsplash.h"

static void destroyRenderTask_02641754(void* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x02641754, void, object, flags);
    if (!object) return;
    gabi::call<void>(0x02640498, object, 0u);
    if (flags & 1u) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x02641754, destroyRenderTask_02641754);
