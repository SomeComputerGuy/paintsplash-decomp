#include "paintsplash.h"

static u32 run021C0C74(u32 self)
{
    PAINTSPLASH_FUNC(0x021C0C74, u32, self);
    u32 object = self + 0x2BB8u;
    u32 first = gabi::call<u32>(0x02414A40u, object);
    u32 second = gabi::call<u32>(0x02134BE0u, first);
    return gabi::call<u32>(0x02166D38u, second, 0u);
}

VERIFY(0x021C0C74, run021C0C74);
