#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self0263E700);

static u32 initObjectFields_0263E700(Self0263E700* self, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x0263E700, u32, self, arg4, arg5, arg6);
    gabi::call<u32>(0x02414A6C, gabi::ea(self) + 0xB8u, arg4);
    gabi::store<u32>(gabi::ea(self) + 0xC0u, arg5);
    return gabi::call<u32>(0x02746684, gabi::ea(self) + 0xC4u, arg6);
}

VERIFY(0x0263E700, initObjectFields_0263E700);
