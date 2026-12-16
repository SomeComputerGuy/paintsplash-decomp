#include "paintsplash.h"

static u32 isOffsetInRange_025E22D0(u32 baseAddress, u32 targetAddress)
{
    PAINTSPLASH_FUNC(0x025E22D0, u32, baseAddress, targetAddress);
    s32 difference = (s32)(targetAddress - (baseAddress + 0x78u));
    s32 quotient = difference / 56;
    return (quotient >= 0 && quotient < 0x100) ? 1u : 0u;
}

VERIFY(0x025E22D0, isOffsetInRange_025E22D0);
