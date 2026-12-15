#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0231D05C);

static u32 checkObjectConditions_0231D05C(Object0231D05C* self)
{
    PAINTSPLASH_FUNC(0x0231D05C, u32, self);
    if (gabi::call<u32>(0x0231C808, self) != 0u) return 0u;
    if (gabi::call<u32>(0x0231D034, self) != 0u) return 0u;
    return gabi::call<u32>(0x0231B9D0, self) == 0u ? 1u : 0u;
}

VERIFY(0x0231D05C, checkObjectConditions_0231D05C);
