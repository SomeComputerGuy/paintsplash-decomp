#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02269A24);

static void callTargetIfObjectAndOddFlag_02269A24(Object02269A24* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02269A24, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02269A24, callTargetIfObjectAndOddFlag_02269A24);
