#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object025FDDCC);

static void releaseObjectIfFlagged_025FDDCC(Object025FDDCC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x025FDDCC, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x020004B0, self, 1u, 0u);
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x025FDDCC, releaseObjectIfFlagged_025FDDCC);
