#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02310698);

static void destroyObjectAndDeleteIfFlag_02310698(Object02310698* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02310698, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x023069C4, self, 0u);
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02310698, destroyObjectAndDeleteIfFlag_02310698);
