#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023820D8);

static void callIfEnabled_023820D8(Object023820D8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023820D8, void, self, flags);
    if (!self) return;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023820D8, callIfEnabled_023820D8);
