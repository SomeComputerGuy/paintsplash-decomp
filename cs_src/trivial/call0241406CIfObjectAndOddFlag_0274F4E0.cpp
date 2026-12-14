#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0274F4E0);

static void call0241406CIfObjectAndOddFlag_0274F4E0(Object0274F4E0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0274F4E0, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0274F4E0, call0241406CIfObjectAndOddFlag_0274F4E0);
