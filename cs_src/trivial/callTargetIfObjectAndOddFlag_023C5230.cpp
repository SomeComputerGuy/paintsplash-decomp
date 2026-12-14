#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023C5230);

static void callTargetIfObjectAndOddFlag_023C5230(Object023C5230* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023C5230, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023C5230, callTargetIfObjectAndOddFlag_023C5230);
