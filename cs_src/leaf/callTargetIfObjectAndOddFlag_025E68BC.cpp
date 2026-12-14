#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object025E68BC);

static void callTargetIfObjectAndOddFlag_025E68BC(Object025E68BC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x025E68BC, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x025E68BC, callTargetIfObjectAndOddFlag_025E68BC);
