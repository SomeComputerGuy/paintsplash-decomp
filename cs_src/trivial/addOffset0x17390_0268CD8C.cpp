#include "paintsplash.h"

static u32 addOffset0x17390_0268CD8C(u32 base)
{
    PAINTSPLASH_FUNC(0x0268CD8C, u32, base);
    return base + 0x17390u;
}

VERIFY(0x0268CD8C, addOffset0x17390_0268CD8C);
