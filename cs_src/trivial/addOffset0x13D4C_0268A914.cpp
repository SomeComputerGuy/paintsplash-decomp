#include "paintsplash.h"

static u32 addOffset0x13D4C_0268A914(u32 base)
{
    PAINTSPLASH_FUNC(0x0268A914, u32, base);
    return base + 0x13D4Cu;
}

VERIFY(0x0268A914, addOffset0x13D4C_0268A914);
