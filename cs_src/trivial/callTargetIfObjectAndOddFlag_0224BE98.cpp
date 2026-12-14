#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0224BE98);

static void callTargetIfObjectAndOddFlag_0224BE98(Object0224BE98* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0224BE98, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0224BE98, callTargetIfObjectAndOddFlag_0224BE98);
