#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0224F92C);

static void callTargetIfObjectAndOddFlag_0224F92C(Object0224F92C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0224F92C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0224F92C, callTargetIfObjectAndOddFlag_0224F92C);
