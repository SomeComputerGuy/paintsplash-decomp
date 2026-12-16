#include "paintsplash.h"

static Pair32 remainder64_0274E1B4(u32 firstHigh, u32 firstLow, u32 secondHigh, u32 secondLow)
{
    PAINTSPLASH_FUNC(0x0274E1B4, Pair32, firstHigh, firstLow, secondHigh, secondLow);
    bool firstSignExtended = (firstHigh & 0x80000000u) == (firstLow & 0x80000000u) && (firstHigh == 0u || firstHigh == 0xFFFFFFFFu);
    bool secondSignExtended = (secondHigh & 0x80000000u) == (secondLow & 0x80000000u) && (secondHigh == 0u || secondHigh == 0xFFFFFFFFu);
    if (firstSignExtended && secondSignExtended) {
        u32 remainder = firstLow - ppc_divw(firstLow, secondLow) * secondLow;
        return Pair32{(s32)remainder < 0 ? 0xFFFFFFFFu : 0u, remainder};
    }
    Pair32 quotient = gabi::call<Pair32>(0x0274E2A4, firstHigh, firstLow, secondHigh, secondLow);
    u64 dividend, divisor, quotientValue;
    dividend = ((u64)firstHigh << 32) | firstLow, divisor = ((u64)secondHigh << 32) | secondLow, quotientValue = ((u64)quotient.r3 << 32) | quotient.r4;
    u64 remainder = dividend - quotientValue * divisor;
    return Pair32{(u32)(remainder >> 32), (u32)remainder};
}

VERIFY(0x0274E1B4, remainder64_0274E1B4);
