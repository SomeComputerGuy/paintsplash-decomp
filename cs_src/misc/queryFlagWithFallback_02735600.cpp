#include "paintsplash.h"

static u32 queryFlagWithFallback_02735600(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02735600, u32, self, arg);
    if (arg == 0u && (gabi::load<u32>(self + 0x34u) & 4u) != 0u) {
        return (((gabi::load<u32>(self + 0x40u) >> 16) & 1u) ^ 1u);
    }
    s32 result = gabi::call<s32>(0x0270A7C0, arg, 0u, gabi::load<u32>(self + 0x38u));
    if (result != 0) {
        return (((gabi::load<u32>(self + 0x4Cu) >> 16) & 1u) ^ 1u);
    }
    if ((gabi::load<u32>(self + 0x34u) & 0x400u) == 0u) {
        return (((gabi::load<u32>(self + 0x4Cu) >> 16) & 1u) ^ 1u);
    }
    u32 entry = gabi::load<u32>(gabi::load<u32>(self + 0x54u) + (arg << 4) + 8u);
    return (((entry >> 16) & 1u) ^ 1u);
}

VERIFY(0x02735600, queryFlagWithFallback_02735600);
