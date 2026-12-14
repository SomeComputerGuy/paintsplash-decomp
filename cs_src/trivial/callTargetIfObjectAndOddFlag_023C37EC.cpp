#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023C37EC);

static void callTargetIfObjectAndOddFlag_023C37EC(Object023C37EC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023C37EC, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023C37EC, callTargetIfObjectAndOddFlag_023C37EC);
