#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02378170);

static void callTargetIfObjectAndOddFlag_02378170(Object02378170* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02378170, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02378170, callTargetIfObjectAndOddFlag_02378170);
