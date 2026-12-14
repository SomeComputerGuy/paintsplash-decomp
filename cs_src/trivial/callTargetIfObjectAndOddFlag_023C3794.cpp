#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023C3794);

static void callTargetIfObjectAndOddFlag_023C3794(Object023C3794* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023C3794, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023C3794, callTargetIfObjectAndOddFlag_023C3794);
