#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0224ABF4);

static u32 call02320DFCWithR5IfNonZero_0224ABF4(u32 argumentR3, u32 argumentR4, Object0224ABF4* object)
{
    PAINTSPLASH_FUNC(0x0224ABF4, u32, argumentR3, argumentR4, object);
    if (!object) return 0;
    return gabi::call<u32>(0x02320DFC, object);
}

VERIFY(0x0224ABF4, call02320DFCWithR5IfNonZero_0224ABF4);
