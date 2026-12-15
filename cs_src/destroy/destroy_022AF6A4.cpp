#include "paintsplash.h"

static void destroyObject_022AF6A4(void* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x022AF6A4, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x022AE70C, object, 0);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x022AF6A4, destroyObject_022AF6A4);
