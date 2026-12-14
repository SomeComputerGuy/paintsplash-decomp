#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023C76BC);

static void callTargetIfObjectAndOddFlag_023C76BC(Object023C76BC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023C76BC, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023C76BC, callTargetIfObjectAndOddFlag_023C76BC);
