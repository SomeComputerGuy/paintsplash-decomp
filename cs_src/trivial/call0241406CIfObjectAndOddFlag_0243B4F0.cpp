#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0243B4F0);

static void call0241406CIfObjectAndOddFlag_0243B4F0(Object0243B4F0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0243B4F0, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0243B4F0, call0241406CIfObjectAndOddFlag_0243B4F0);
