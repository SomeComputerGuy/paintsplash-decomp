#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023788B0);

static u32 initializeObject_023788B0(Object023788B0* self)
{
    PAINTSPLASH_FUNC(0x023788B0, u32, self);
    gabi::call<void>(0x0233B698, self);
    gabi::call<void>(0x023786E4, self);
    gabi::call<void>(0xC0004710u);
    return gabi::call<u32>(0x02343648, gabi::ea(self) + 0x208u, 0u);
}

VERIFY(0x023788B0, initializeObject_023788B0);
