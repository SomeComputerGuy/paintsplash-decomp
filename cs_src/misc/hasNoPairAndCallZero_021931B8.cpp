#include "paintsplash.h"

static u32 hasNoPairAndCallZero_021931B8(u32 self)
{
    PAINTSPLASH_FUNC(0x021931B8, u32, self);
    if ((gabi::load<u32>(self) | gabi::load<u32>(self + 4u)) == 0u) {
        return 0u;
    }
    u32 result = gabi::call<u32>(0x02414A40, self);
    return result != 0u ? 1u : 0u;
}

VERIFY(0x021931B8, hasNoPairAndCallZero_021931B8);
