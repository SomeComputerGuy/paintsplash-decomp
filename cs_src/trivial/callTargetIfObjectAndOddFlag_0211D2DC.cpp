#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0211D2DC);

static void callTargetIfObjectAndOddFlag_0211D2DC(Object0211D2DC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0211D2DC, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0211D2DC, callTargetIfObjectAndOddFlag_0211D2DC);
