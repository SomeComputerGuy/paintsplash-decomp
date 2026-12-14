#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0224BF44);

static void callTargetIfObjectAndOddFlag_0224BF44(Object0224BF44* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0224BF44, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0224BF44, callTargetIfObjectAndOddFlag_0224BF44);
