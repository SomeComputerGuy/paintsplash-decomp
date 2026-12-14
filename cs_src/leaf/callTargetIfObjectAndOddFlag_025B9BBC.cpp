#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object025B9BBC);

static void callTargetIfObjectAndOddFlag_025B9BBC(Object025B9BBC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x025B9BBC, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x025B9BBC, callTargetIfObjectAndOddFlag_025B9BBC);
