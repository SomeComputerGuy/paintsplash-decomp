#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023C1F30);

static void callTargetIfObjectAndOddFlag_023C1F30(Object023C1F30* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023C1F30, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023C1F30, callTargetIfObjectAndOddFlag_023C1F30);
