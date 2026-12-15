#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object026487FC);

static void releaseObjectIfFlagged_026487FC(Object026487FC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026487FC, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x020004B0, self, 1u, 0u);
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026487FC, releaseObjectIfFlagged_026487FC);
