#include "paintsplash.h"

static u32 callIfReady4_02275E10(u32 self, u32 argumentR4, u32 argumentR5)
{
    PAINTSPLASH_FUNC(0x02275E10, u32, self, argumentR4, argumentR5);
    u32 result = 0u;
    if (gabi::call<u32>(0x022756A8, self, argumentR4, argumentR5) != 0u) result = gabi::call<u32>(0x02275818, self, argumentR4, argumentR5, 4u);
    return result;
}

VERIFY(0x02275E10, callIfReady4_02275E10);
