#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object026D528C);

static void callTargetIfObjectAndOddFlag_026D528C(Object026D528C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026D528C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026D528C, callTargetIfObjectAndOddFlag_026D528C);
