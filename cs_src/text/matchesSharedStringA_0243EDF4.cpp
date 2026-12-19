#include "paintsplash.h"
#include "g_globals.h"

static u32 matchesSharedStringA_0243EDF4()
{
    PAINTSPLASH_FUNC(0x0243EDF4, u32);
    u32 holder = gabi::load<u32>(g_100B5ED0.get() + 0x48u);
    u32 current = gabi::load<u32>(holder), expected = 0x10047CC4u;
    u8 currentByte;
    u8 expectedByte;
    do {
        currentByte = gabi::load<u8>(current++), expectedByte = gabi::load<u8>(expected++);
    } while (currentByte == expectedByte && currentByte != 0u);
    u32 diff = (u32)currentByte - (u32)expectedByte;
    u32 leadingZeros = diff != 0u ? (u32)__builtin_clz(diff) : 32u;
    return ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x0243EDF4, matchesSharedStringA_0243EDF4);
