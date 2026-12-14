#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022C0018);

static void callTargetIfObjectAndOddFlag_022C0018(Object022C0018* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022C0018, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022C0018, callTargetIfObjectAndOddFlag_022C0018);
