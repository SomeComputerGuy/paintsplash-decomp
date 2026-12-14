#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02371C88);

static void callTargetIfObjectAndOddFlag_02371C88(Object02371C88* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02371C88, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02371C88, callTargetIfObjectAndOddFlag_02371C88);
