#include "paintsplash.h"

static u32 callIfReady1_02275E84(u32 self, u32 argumentR4, u32 argumentR5)
{
    PAINTSPLASH_FUNC(0x02275E84, u32, self, argumentR4, argumentR5);
    u32 result = 0u;
    if (gabi::call<u32>(0x02275764, self, argumentR4, argumentR5) != 0u) result = gabi::call<u32>(0x02275818, self, argumentR4, argumentR5, 1u);
    return result;
}

VERIFY(0x02275E84, callIfReady1_02275E84);
