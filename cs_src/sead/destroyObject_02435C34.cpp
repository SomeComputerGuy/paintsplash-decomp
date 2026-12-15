#include "paintsplash.h"

static void destroyObject_02435C34(u8* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x02435C34, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x024376B8, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x02435C34, destroyObject_02435C34);
