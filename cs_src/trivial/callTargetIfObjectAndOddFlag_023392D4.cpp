#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023392D4);

static void callTargetIfObjectAndOddFlag_023392D4(Object023392D4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023392D4, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::tail_ptr<void>(0x0241406Cu, self);
}

VERIFY(0x023392D4, callTargetIfObjectAndOddFlag_023392D4);
