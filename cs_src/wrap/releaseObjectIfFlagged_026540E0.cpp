#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object026540E0);

static void releaseObjectIfFlagged_026540E0(Object026540E0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026540E0, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x020004B0, self, 1u, 0u);
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026540E0, releaseObjectIfFlagged_026540E0);
