#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023376CC);

static void callTargetIfObjectAndOddFlag_023376CC(Object023376CC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023376CC, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023376CC, callTargetIfObjectAndOddFlag_023376CC);
