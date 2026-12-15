#include "paintsplash.h"

static void destroyObject_02254F44(void* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x02254F44, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x02254B58, object, 0);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x02254F44, destroyObject_02254F44);
