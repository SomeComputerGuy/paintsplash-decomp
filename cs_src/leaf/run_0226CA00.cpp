#include "paintsplash.h"

static u32 run_0226CA00(u32 self)
{
    PAINTSPLASH_FUNC(0x0226CA00, u32, self);
    u32 result = gabi::call<u32>(0x02412948u, self);
    return gabi::call<u32>(0x0226C9B0u, self, result);
}

VERIFY(0x0226CA00, run_0226CA00);
