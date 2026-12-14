#include "paintsplash.h"

static u32 addOffset0x18B90_0268CD98(u32 base)
{
    PAINTSPLASH_FUNC(0x0268CD98, u32, base);
    return base + 0x18B90u;
}

VERIFY(0x0268CD98, addOffset0x18B90_0268CD98);
