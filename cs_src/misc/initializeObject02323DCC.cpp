#include "paintsplash.h"

static Pair32 initializeObject02323DCC(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02323DCC, Pair32, self, arg);
    Pair32 result = gabi::call<Pair32>(0x02323844, self);
    u32 saved = result.r3;
    if (result.r4 == 0) {
        gabi::call<void>(0x0231E9DC, saved, (u32)0x10037998, 0u);
        return gabi::call<Pair32>(0x023212F4, saved);
    }
    u32 created = gabi::call<u32>(0x0225A598, saved);
    gabi::store<u8>(created + 0xE4u, 1u);
    gabi::call<void>(0x0231E5C4, saved, (u32)0x10037998, 1u, 1u, 0x190u, 1u, 1u, 0u);
    gabi::call<void>(0x02321300, saved, 8u);
    return gabi::call<Pair32>(0x02322840, saved);
}

VERIFY(0x02323DCC, initializeObject02323DCC);
