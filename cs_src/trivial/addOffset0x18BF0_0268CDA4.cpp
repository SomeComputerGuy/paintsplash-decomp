#include "paintsplash.h"

static u32 addOffset0x18BF0_0268CDA4(u32 base)
{
    PAINTSPLASH_FUNC(0x0268CDA4, u32, base);
    return base + 0x18BF0u;
}

VERIFY(0x0268CDA4, addOffset0x18BF0_0268CDA4);
