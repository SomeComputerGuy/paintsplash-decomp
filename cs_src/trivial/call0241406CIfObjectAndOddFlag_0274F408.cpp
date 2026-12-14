#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0274F408);

static void call0241406CIfObjectAndOddFlag_0274F408(Object0274F408* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0274F408, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0274F408, call0241406CIfObjectAndOddFlag_0274F408);
