#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02639F18);

static void callTargetIfObjectAndOddFlag_02639F18(Object02639F18* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02639F18, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02639F18, callTargetIfObjectAndOddFlag_02639F18);
