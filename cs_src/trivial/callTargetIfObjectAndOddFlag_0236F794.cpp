#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0236F794);

static void callTargetIfObjectAndOddFlag_0236F794(Object0236F794* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0236F794, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0236F794, callTargetIfObjectAndOddFlag_0236F794);
