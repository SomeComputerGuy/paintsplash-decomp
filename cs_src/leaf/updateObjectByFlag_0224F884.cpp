#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0224F884);

static void updateObjectByFlag_0224F884(Object0224F884* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0224F884, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x020004B0, self, 1u, 0u);
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0224F884, updateObjectByFlag_0224F884);
