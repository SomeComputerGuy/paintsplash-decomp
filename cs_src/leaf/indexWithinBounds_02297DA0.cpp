#include "paintsplash.h"
#include "g_globals.h"

static u32 indexWithinBounds_02297DA0(u32 unused, u32 index)
{
    PAINTSPLASH_FUNC(0x02297DA0, u32, unused, index);
    (void)unused;
    u32 boundsAddress = 0x100B5F54u;
    u32 bounds = gabi::load<u32>(boundsAddress);
    u32 addressDelta = boundsAddress - 0x100B5F54u;
    u32 threshold = g_100B49F8.get() * index - (addressDelta | (0u - addressDelta));
    return (gabi::load<s32>(bounds + 0x104u) < (s32)threshold || gabi::load<s32>(bounds + 0x108u) < (s32)threshold || gabi::load<s32>(bounds + 0x10Cu) < (s32)threshold) ? 0u : 1u;
}

VERIFY(0x02297DA0, indexWithinBounds_02297DA0);
