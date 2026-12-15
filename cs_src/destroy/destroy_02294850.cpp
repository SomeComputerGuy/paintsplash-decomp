#include "paintsplash.h"

static void destroyObject_02294850(void* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x02294850, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x02294564, object, 0);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x02294850, destroyObject_02294850);
