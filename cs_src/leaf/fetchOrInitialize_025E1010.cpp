#include "paintsplash.h"

static u32 fetchOrInitialize_025E1010(u32 self)
{
    PAINTSPLASH_FUNC(0x025E1010, u32, self);
    u32 target = self;
    if (self == 0u) {
        target = gabi::call<u32>(0x02413DACu, 8u);
        if (target == 0u) {
            return target;
        }
    }
    gabi::store<u32>(target, 0u);
    gabi::store<u8>(target + 4u, 0u);
    return target;
}

VERIFY(0x025E1010, fetchOrInitialize_025E1010);
