#include "paintsplash.h"

static u32 reset0225FB70(u32 self)
{
    PAINTSPLASH_FUNC(0x0225FB70, u32, self);
    u32 node = gabi::call<u32>(0x0225F9C4, self);
    gabi::call<void>(0x0225FA54, node);
    return gabi::call<u32>(0x0225FB58, self);
}

VERIFY(0x0225FB70, reset0225FB70);
