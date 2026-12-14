#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0224B69C);

static void callTargetIfObjectAndOddFlag_0224B69C(Object0224B69C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0224B69C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0224B69C, callTargetIfObjectAndOddFlag_0224B69C);
