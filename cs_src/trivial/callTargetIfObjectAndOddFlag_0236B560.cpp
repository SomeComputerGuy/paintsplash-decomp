#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0236B560);

static void callTargetIfObjectAndOddFlag_0236B560(Object0236B560* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0236B560, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0236B560, callTargetIfObjectAndOddFlag_0236B560);
