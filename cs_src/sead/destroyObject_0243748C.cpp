#include "paintsplash.h"

static void destroyObject_0243748C(u8* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x0243748C, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x024376B8, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x0243748C, destroyObject_0243748C);
