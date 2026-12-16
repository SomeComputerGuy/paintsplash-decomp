#include "paintsplash.h"

static u32 lookupNestedValue88_022FE6C8(u32 self)
{
    PAINTSPLASH_FUNC(0x022FE6C8, u32, self);
    u32 mid = gabi::load<u32>(self + 0x88u);
    u32 inner = gabi::load<u32>(mid + 0x2B8u);
    u32 count = gabi::load<u32>(inner + 0x10u);
    u32 resolved = gabi::call<u32>(0x02339C60u, count == 0u ? 0u : inner, 0x100355ACu, 0u);
    if (resolved == 0u) return 0;
    return gabi::load<u32>(resolved);
}

VERIFY(0x022FE6C8, lookupNestedValue88_022FE6C8);
