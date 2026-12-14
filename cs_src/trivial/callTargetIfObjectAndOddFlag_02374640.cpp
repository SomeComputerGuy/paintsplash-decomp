#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02374640);

static void callTargetIfObjectAndOddFlag_02374640(Object02374640* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02374640, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02374640, callTargetIfObjectAndOddFlag_02374640);
