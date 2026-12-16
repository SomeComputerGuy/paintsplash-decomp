#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02258AC0);

static u32 checkFlag0x1800_02258AC0(Object02258AC0* self)
{
    PAINTSPLASH_FUNC(0x02258AC0, u32, self);
    u32 flags = gabi::call<u32>(0x0226540C, self);
    return (flags & 0x1800u) != 0u ? 1u : 0u;
}

VERIFY(0x02258AC0, checkFlag0x1800_02258AC0);
