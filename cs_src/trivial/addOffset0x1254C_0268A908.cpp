#include "paintsplash.h"

static u32 addOffset0x1254C_0268A908(u32 base)
{
    PAINTSPLASH_FUNC(0x0268A908, u32, base);
    return base + 0x1254Cu;
}

VERIFY(0x0268A908, addOffset0x1254C_0268A908);
