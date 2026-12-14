#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0236A368);

static void callTargetIfObjectAndOddFlag_0236A368(Object0236A368* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0236A368, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0236A368, callTargetIfObjectAndOddFlag_0236A368);
