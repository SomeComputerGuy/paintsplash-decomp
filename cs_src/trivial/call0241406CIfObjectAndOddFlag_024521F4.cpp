#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object024521F4);

static void call0241406CIfObjectAndOddFlag_024521F4(Object024521F4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x024521F4, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x024521F4, call0241406CIfObjectAndOddFlag_024521F4);
