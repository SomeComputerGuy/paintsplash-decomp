#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022C844C);

static void callTargetIfObjectAndOddFlag_022C844C(Object022C844C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022C844C, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022C844C, callTargetIfObjectAndOddFlag_022C844C);
